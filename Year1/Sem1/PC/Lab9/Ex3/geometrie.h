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
    PUNCT p;
    bool ok;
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

typedef struct _CERC
{
    PUNCT centru;
    double raza;
} CERC;

typedef struct
{
    CERC c;
    bool ok;
} CERC_CITIT;

typedef struct _DREPTUNGHI
{
    PUNCT ss, dj;
} DREPTUNGHI;

typedef struct
{
    DREPTUNGHI d;
    bool ok;
} DREPTUNGHI_CITIT;

DREPTUNGHI_CITIT citireDreptunghi(void);
CERC_CITIT citireCerc(void);
bool interiorDreptunghi(PUNCT p, DREPTUNGHI d);
bool interiorCerc(PUNCT p, CERC c);

#endif //_GEOMETRIE_H_
