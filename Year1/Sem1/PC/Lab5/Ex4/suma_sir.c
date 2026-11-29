#include <stdio.h>
#include "sir.h"

int main(void)
{
    int ret = 0;
    f1();
    int sum = suma();
    printf("Suma: ");
    afisare(sum);

    int y = 0;
    if (scanf("%d", &y) != 1)
    {
        printf("Date invalide\n");
        ret = 1;
    }
    else
    {
        printf("Rezultatul: %.2lf", rezultat(sum, y));

    }

    return ret;
}
