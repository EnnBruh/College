#include <stdio.h>
#include "geometrie.h"

int main(void)
{
    int ret = 0;
    int n;
    PUNCT v[NMAX];

    printf("Numar varfuri: ");
    if (scanf("%d", &n) != 1)
    {
        ret = 1;
    }

    if (n > NMAX || n < 1)
    {
        ret = 1;
    }

    if (ret == 0)
    {
        printf("Varfurile poligonului: ");
        if (!citireVectorPuncte2D(v, n))
        {
            ret = 1;
        }
        else
        {
            printf("Varfuri citite: ");
            afisareVarfuri(v, n);
            printf("\n");
            printf("Aria: %.3lf\n", ariaPoligon(v, n));
            printf("Perimetru: %.3lf\n", perimetru(v, n));
        }
    }

    if (ret == 1)
    {
        printf("Date invalude\n");
    }
    return ret;
}
