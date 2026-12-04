#include <stdio.h>
#include <stdlib.h>
#include <memory.h>
#include "ivector.h"

iVECTOR citireIVector(void)
{
    iVECTOR v = { 0, 0};
    bool ok = true;
    int i;

    if (scanf("%d", &v.n) != 1 || v.n < 1)
    {
        v.n = 0;
    }
    else
    {
        v.a = (int*)malloc(v.n * sizeof(int));
        if (v.a == NULL)
        {
            fprintf(stderr, "Alocare de memorie esuata\n");
            exit(EXIT_FAILURE);
        }
        for (i = 0; i < v.n; ++i)
        {
            if (scanf("%d", v.a + i) != 1)
            {
                ok = false;
                break;
            }
        }
        if (!ok)
        {
            eliberareIVector(&v);
        }
    }
    return v;
}

void afisareIVector(const iVECTOR* v)
{
    printf("(");
    int i;
    for (i = 0; i < v -> n - 1; ++i)
    {
        printf("%d, ", v -> a[i]);
    }
    printf("%d)", v -> a[v -> n - 1]);
}

long produsScalar(const iVECTOR* x, const iVECTOR* y)
{
    long ans = 0;
    int i;
    for (i = 0; i < x -> n; ++i)
    {
        ans += (long)x -> a[i] * y -> a[i];
    }
    return ans;
}

void interschimbare(int* a, int* b)
{
    int aux = *a;
    *a = *b;
    *b = aux;
}

void ordonareIVector(iVECTOR* v, int sens)
{
    bool continua = true;
    int i;
    do
    {
        continua = false;
        for (i = 0; i < v -> n - 1; ++i)
        {
            if ((sens == 1 && (v -> a[i] > v -> a[i + 1])) || (sens == -1 && (v -> a[i] < v -> a[i + 1])))
            {
                interschimbare(v -> a + i, v -> a + i + 1);
                continua = true;
            }
        }
    } while (continua);
}

void eliberareIVector(iVECTOR* v)
{
    if (v -> a != NULL)
    {
        memset(v -> a, 0, v -> n * sizeof(int));
        free(v -> a);
        v -> a = NULL;
    }
    v -> n = 0;
}
