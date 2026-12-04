#include <stdio.h>
#include <math.h>
#include "complecsi.h"

bool citireComplex(COMPLEX* z)
{
    bool ok = true;
    if (scanf("%lf", &z -> re) != 1)
    {
        ok = false;
    }
    else
    {
        if (scanf("%lf", &z -> im) != 1)
        {
            ok = false;
        }
    }
    return ok;
}

void afisareComplex(const COMPLEX* z)
{
    printf("(%.2lf) + (%.2lf) * i", z -> re, z -> im);
}

bool esteNul(const COMPLEX* a)
{
    return a -> im == 0 && a -> re == 0;
}

COMPLEX sumaComplex(const COMPLEX* a, const COMPLEX* b)
{
    COMPLEX ans;
    ans.re = a -> re + b -> re;
    ans.im = a -> im + b -> im;
    return ans;
}

COMPLEX produsComplex(const COMPLEX* a, const COMPLEX* b)
{
    COMPLEX ans;
    ans.re = a -> re * b -> re - a -> im * b -> im;
    ans.im = a -> re * b -> im + a -> im * b -> re;
    return ans;
}

COMPLEX produsReal(const COMPLEX* a, double k)
{
    COMPLEX ans;
    ans.re = a -> re * k;
    ans.im = a -> im * k;
    return ans;
}

COMPLEX conjugat(const COMPLEX* a)
{
    COMPLEX ans;
    ans.re = a -> re;
    ans.im = -(a -> im);
    return ans;
}

double modul(const COMPLEX* a)
{
    double ans = sqrt(a -> re * a -> re + a -> im * a -> im);
    return ans;
}

COMPLEX raportComplex(const COMPLEX* a, const COMPLEX* b)
{
    COMPLEX ans;
    COMPLEX conjB = conjugat(b);
    double modB = modul(b);
    ans = produsComplex(a, (const COMPLEX*)&conjB);
    ans = produsReal((const COMPLEX*)&ans, 1.0 / (modB * modB));
    return ans;
}
