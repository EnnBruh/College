#ifndef _GEOMETRIE_H_
#define _GEOMETRIE_H_

#define NMAX (20)
#define EPS (1e-9)

typedef struct _PUNCT
{
    double x, y;
} PUNCT;

typedef struct
{
    bool ok;
    PUNCT p;
} PUNCT_CITIT;

PUNCT_CITIT citirePunct2D(void);
void afisarePunct2D(PUNCT a);

bool citireVectorPuncte2D(PUNCT v[], int n);
void afisareVarfuri(PUNCT v[], int n);

double distanta(PUNCT a, PUNCT b);
double perimetru(PUNCT v[], int n);
double semiperimetru(double a, double b, double c);
double ariaTriunghi(PUNCT s, PUNCT b, PUNCT c);
double ariaPoligon(PUNCT v[], int n);

#endif //_GEOMETRIE_H_
