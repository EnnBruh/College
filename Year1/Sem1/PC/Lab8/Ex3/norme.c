#include <stdio.h>
#include <memory.h>
#include <stdlib.h>
#include "vectorDin.h"

int main(void)
{
    int ret = 0;
    int n;
    double* a = NULL;
    printf("Numar elemente: ");
    if (scanf("%d", &n) != 1)
    {
        ret = 1;
    }
    if (n < 1)
    {
        ret = 1;
    }

    if (ret == 0)
    {
        a = pcitireVectorReali2(n);
        if (a == NULL)
        {
            ret = 1;
        }
        else
        {
            pafisareVectorNume(a, n, "a");
            printf("\n");
            printf("Norma infinit: %.2lf\n", normaInfinit(a, n));
            printf("Norma 1: %.2lf\n", norma1(a, n));
            printf("Norma 2: %.2lf\n", norma2(a, n));
            printf("Elementul cu modulul maxim are indicele %d\n", indiceMaxModul(a, n));
        }
    }

    if (a != NULL)
    {
        memset(a, 0, sizeof(double) * n);
        free(a);
        a = NULL;
    }

    if (ret == 1)
    {
        printf("Date invalide\n");
    }
    return ret;
}
