#include <stdio.h>
#include "sir.h"

void f1(void)
{
    printf("Programul citeste un sir de numere intregi pozitive, terminat cu 0, afiseaza suma lor si rezultatul impartirii sumei la un numar intreg y.\n");
}

int suma(void)
{
    int num;
    int sum = 0;
    do
    {
        printf("Numar (0 pentru sfarsit): ");
        if (scanf("%d", &num) != 1)
        {
            printf("Date invalide. Se pastreaza suma\n");
            break;
        }
        if (num < 0)
        {
            printf("Date invalide. Se pastreaza suma\n");
            break;
        }
        sum += num;
    } while (num != 0);
    return sum;
}

void afisare(int a)
{
    printf("%d\n", a);
}

double rezultat(int s, int y)
{
    if (y == 0)
    {
        printf("Impartire la zero\n");
        return 0.0;
    }
    return (double)s / y;
}
