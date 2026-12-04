#include <stdio.h>
#include "complecsi.h"

int main(void)
{
    int ret = 0;
    COMPLEX z1, z2;
    printf("Numar complex 1: ");
    if (!citireComplex(&z1))
    {
        ret = 1;
    }
    else
    {
        printf("Numar complex 2: ");
        if (!citireComplex(&z2))
        {
            ret = 1;
        }
    }


    COMPLEX t1, t2;
    COMPLEX c1, c2, c3;
    if (ret == 0)
    {
        t1 = produsReal(&z1, 2);
        t2 = produsReal(&z2, 3.2);
        c1 = sumaComplex(&t1, &t2);

        printf("c1 = ");
        afisareComplex(&c1);
        printf("\n");

        t1 = produsReal(&z1, 3.5);
        t2 = (COMPLEX){ .re = 1, .im = 0 };
        c2 = sumaComplex(&t1, &t2);
        c2 = produsComplex(&c2, &z2);

        printf("c2 = ");
        afisareComplex(&c2);
        printf("\n");

        if (esteNul(&z2))
        {
            printf("c3 nu se poate calcula: z2 este nul\n");
        }
        else
        {
            c3 = raportComplex(&z1, &z2);

            printf("c3 = ");
            afisareComplex(&c3);
            printf("\n");
        }
    }

    if (ret == 1)
    {
        printf("Date invalide\n");
    }
    return ret;
}
