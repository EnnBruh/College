#include <stdio.h>

#include "persoane.h"

int main(void)
{
    int ret = 0;

    PERSONAL* t = NULL;
    int n;
    // printf("Numar persoane: ");
    if (scanf("%d", &n) != 1)
    {
        ret = 1;
    }
    else
    {
        terminaLinie();
        // printf("Personalul (Nume, Prenume, Varsta): ");
        t = pcitirePersonal2(n);
        if (t == NULL)
        {
            ret = 1;
        }
        else
        {
            printf("Persoanele citite:\n");
            afisareTabel(t, n);

            printf("\n");
            printf("Persoanele cu varsta sub 30 de ani:\n");
            if (afisareSubVarsta(t, n, 30) == 0)
            {
                printf("Nicio persoana\n");
            }

            printf("\n");

            printf("Persoanele, in ordine alfabetica:\n");
            ordonareAlfabetica(t, n);
            afisareTabel(t, n);

            eliberarePersonal(t, n);
        }
    }
    if (ret != 0)
    {
        printf("Date invalide\n");
    }
    return ret;
}
