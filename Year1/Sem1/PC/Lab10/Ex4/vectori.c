#include <stdio.h>
#include "ivector.h"

int main(void)
{
    int ret = 0;
    iVECTOR x, y;

    x = citireIVector();
    if (x.n == 0)
    {
        ret = 1;
    }
    else
    {
        y = citireIVector();
        if (y.n == 0)
        {
            ret = 1;
        }
    }
    if (ret == 0)
    {
        printf("Vector 1: ");
        afisareIVector(&x);
        printf("\n");

        printf("Vector 2: ");
        afisareIVector(&y);
        printf("\n");
        if (x.n != y.n)
        {
            printf("Produsul scalar nu se poate calcula: vectorii au numar diferit de elemente");
        }
        else
        {
            printf("Produs scalar: %ld\n", produsScalar(&x, &y));
        }

        ordonareIVector(&x, 1);
        ordonareIVector(&y, -1);

        printf("Vector 1 dupa ordonare: ");
        afisareIVector(&x);
        printf("\n");

        printf("Vector 2 dupa ordonare: ");
        afisareIVector(&y);
        printf("\n");
    }

    eliberareIVector(&x);
    eliberareIVector(&y);
    if (ret == 1)
    {
        printf("Date invalide\n");
    }
    return ret;
}
