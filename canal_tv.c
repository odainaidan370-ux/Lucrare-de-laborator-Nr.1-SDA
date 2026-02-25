#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "canal_tv.h"

CanalTV* alocaTablou(int n) {
    if (n <= 0) return NULL;
    return (CanalTV*)malloc(n * sizeof(CanalTV));
}

void elibereazaTablou(CanalTV **v, int *n) {
    if (*v != NULL) {
        free(*v);
        *v = NULL;
    }
    if (n) *n = 0;
}

static void curataBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

static void citesteSir(const char *mesaj, char *dest, int dim) {
    printf("%s", mesaj);
    if (fgets(dest, dim, stdin) == NULL) {
        dest[0] = '\0';
        return;
    }
    size_t len = strlen(dest);
    if (len > 0 && dest[len - 1] == '\n')
        dest[len - 1] = '\0';
}

void citesteCanal(CanalTV *c) {
    if (!c) return;
    curataBuffer();
    citesteSir("Nume canal: ", c->nume, sizeof(c->nume));
    citesteSir("Tara de emisie: ", c->tara, sizeof(c->tara));
    citesteSir("Contact: ", c->contact, sizeof(c->contact));
    citesteSir("Categorie: ", c->categorie, sizeof(c->categorie));
    printf("Audienta (float): ");
    scanf("%f", &c->audienta);
}

void citesteTablou(CanalTV *v, int n) {
    for (int i = 0; i < n; i++) {
        printf("\n--- Canal %d ---\n", i + 1);
        citesteCanal(&v[i]);
    }
}

void afiseazaCanal(const CanalTV *c, int index) {
    printf("\nCanal #%d\n", index + 1);
    printf("  Nume: %s\n", c->nume);
    printf("  Tara: %s\n", c->tara);
    printf("  Contact: %s\n", c->contact);
    printf("  Categorie: %s\n", c->categorie);
    printf("  Audienta: %.2f\n", c->audienta);
}

void afiseazaTablou(const CanalTV *v, int n) {
    if (!v || n <= 0) {
        printf("Tabloul este gol.\n");
        return;
    }
    for (int i = 0; i < n; i++)
        afiseazaCanal(&v[i], i);
}

int cautaCanalDupaNume(const CanalTV *v, int n, const char *nume) {
    for (int i = 0; i < n; i++)
        if (strcmp(v[i].nume, nume) == 0)
            return i;
    return -1;
}

void sorteazaCanale(CanalTV *v, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(v[i].nume, v[j].nume) > 0) {
                CanalTV aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }
}

int adaugaSfarsit(CanalTV **v, int *n, const CanalTV *nou) {
    CanalTV *aux = realloc(*v, (*n + 1) * sizeof(CanalTV));
    if (!aux) return 0;
    *v = aux;
    (*v)[*n] = *nou;
    (*n)++;
    return 1;
}
