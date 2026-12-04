#ifndef _COMPLECSI_H_
#define _COMPLECSI_H_

typedef struct _COMPLEX
{
    double re;
    double im;
} COMPLEX;


bool citireComplex(COMPLEX* z);
void afisareComplex(const COMPLEX* z);
bool esteNul(const COMPLEX* a);
COMPLEX sumaComplex(const COMPLEX* a, const COMPLEX* b);
COMPLEX produsComplex(const COMPLEX* a, const COMPLEX* b);
COMPLEX produsReal(const COMPLEX* a, double k);
COMPLEX conjugat(const COMPLEX* a);
double modul(const COMPLEX* a);
COMPLEX raportComplex(const COMPLEX* a, const COMPLEX* b);

#endif //_COMPLECSI_H_
