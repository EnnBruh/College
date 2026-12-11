#ifndef _PERSOANE_H_
#define _PERSOANE_H_

typedef struct _PERSONAL
{
    char* nume;
    char* prenume;
    int varsta;
} PERSONAL;

#define LIMITA (100 + 20)

void terminaLinie(void);
char* pcitireSir2(void);
bool citirePersoana(PERSONAL* p);
void eliberarePersoana(PERSONAL* p);
PERSONAL *pcitirePersonal2(int n);
void eliberarePersonal(PERSONAL *t, int n);
void afisareTabel(const PERSONAL *t, int n);
int afisareSubVarsta(const PERSONAL *t, int n, int limita);
void ordonareAlfabetica(PERSONAL *t, int n);

#endif //_PERSOANE_H_
