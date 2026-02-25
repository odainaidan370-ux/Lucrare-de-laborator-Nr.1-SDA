#ifndef CANAL_TV_H
#define CANAL_TV_H

typedef struct {
    char nume[50];
    char tara[50];
    char contact[50];
    char categorie[50];
    float audienta;
} CanalTV;

CanalTV* alocaTablou(int n);
void elibereazaTablou(CanalTV **v, int *n);

void citesteCanal(CanalTV *c);
void citesteTablou(CanalTV *v, int n);

void afiseazaCanal(const CanalTV *c, int index);
void afiseazaTablou(const CanalTV *v, int n);

int cautaCanalDupaNume(const CanalTV *v, int n, const char *nume);

void modificaCanal(CanalTV *v, int n, int index);
void interschimbaCanale(CanalTV *v, int n, int i, int j);
void sorteazaCanale(CanalTV *v, int n);

int adaugaSfarsit(CanalTV **v, int *n, const CanalTV *nou);
int adaugaInceput(CanalTV **v, int *n, const CanalTV *nou);
int insereazaDupa(CanalTV **v, int *n, int index, const CanalTV *nou);
int insereazaInainte(CanalTV **v, int *n, int index, const CanalTV *nou);
int stergeElement(CanalTV **v, int *n, int index);

int salveazaInFisier(const char *numeFisier, const CanalTV *v, int n);
int citesteDinFisier(const char *numeFisier, CanalTV **v, int *n);

#endif
