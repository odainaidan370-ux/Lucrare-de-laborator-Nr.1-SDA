#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "canal_tv.h"

void afiseazaMeniu() {
    printf("\n===== MENIU =====\n");
    printf("1. Alocare memorie\n");
    printf("2. Introducere date\n");
    printf("3. Afisare\n");
    printf("4. Cautare dupa nume\n");
    printf("5. Sortare dupa nume\n");
    printf("6. Adaugare la sfarsit\n");
    printf("7. Eliberare memorie\n");
    printf("8. Iesire\n");
    printf("Optiunea dvs: ");
}

int main() {

    CanalTV *v = NULL;
    int n = 0, opt;
    char numeCautat[50];

    do {
        afiseazaMeniu();
        scanf("%d", &opt);

        switch (opt) {

        case 1:
            printf("Numar elemente: ");
            scanf("%d", &n);
            v = alocaTablou(n);
            if (v) printf("Memorie alocata.\n");
            else printf("Eroare alocare.\n");
            break;

        case 2:
            if (!v) printf("Alocati memoria mai intai.\n");
            else citesteTablou(v, n);
            break;

        case 3:
            afiseazaTablou(v, n);
            break;

        case 4:
            getchar();
            printf("Nume cautat: ");
            fgets(numeCautat, sizeof(numeCautat), stdin);
            numeCautat[strcspn(numeCautat, "\n")] = 0;
            int poz = cautaCanalDupaNume(v, n, numeCautat);
            if (poz == -1) printf("Nu exista.\n");
            else afiseazaCanal(&v[poz], poz);
            break;

        case 5:
            sorteazaCanale(v, n);
            printf("Sortat.\n");
            break;

        case 6: {
            CanalTV nou;
            printf("Introduceti noul canal:\n");
            citesteCanal(&nou);
            adaugaSfarsit(&v, &n, &nou);
            printf("Adaugat.\n");
            break;
        }

        case 7:
            elibereazaTablou(&v, &n);
            printf("Memorie eliberata.\n");
            break;

        case 8:
            printf("Iesire...\n");
            break;

        default:
            printf("Optiune invalida.\n");
        }

    } while (opt != 8);

    elibereazaTablou(&v, &n);
    return 0;
}
