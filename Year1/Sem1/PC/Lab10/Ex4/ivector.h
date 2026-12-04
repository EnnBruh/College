#ifndef _IVECTOR_H_
#define _IVECTOR_H_

typedef struct _iVECTOR
{
    int n;
    int* a;
} iVECTOR;

iVECTOR citireIVector(void);
void afisareIVector(const iVECTOR* x);
long produsScalar(const iVECTOR* x, const iVECTOR* y);
void interschimbare(int* a, int* b);
void ordonareIVector(iVECTOR* v, int sens);
void eliberareIVector(iVECTOR* v);

#endif //_IVECTOR_H_
