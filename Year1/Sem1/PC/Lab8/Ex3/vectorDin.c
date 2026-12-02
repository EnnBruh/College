#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <memory.h>
#include "vectorDin.h"

int* pcitireVector2(int n)
{
    int* a = NULL;
    bool ok = true;
    int i;
    a = (int*)malloc(n * (sizeof (int)));

    if (a == NULL)
    {
        fprintf(stderr, "Alocare de memorie esuata\n");
        exit(EXIT_FAILURE);
    }

    for (i = 0; ok && i < n; ++i)
    {
        printf("a(%d) = ", i);
        if (scanf("%d", &a[i]) != 1)
        {
            ok = false;
        }
    }

    if (!ok)
    {
        memset(a, 0, n * (sizeof (int)));
        free(a);
        a = NULL;
    }

    return a;
}

void pafisareVector(int* a, int n)
{
    int i;
    printf("(");
    for (i = 0; i < n - 1; ++i)
    {
        printf("%d, ", a[i]);
    }
    printf("%d)", a[n - 1]);
}

void pafisareVectorReali(double* a, int n)
{
    int i;
    printf("(");
    for (i = 0; i < n - 1; ++i)
    {
        printf("%.2lf, ", a[i]);
    }
    printf("%.2lf)", a[n - 1]);
}

double* vectorMedie(int* x, int* y, int n)
{
    double* vec = (double*)malloc(n * (sizeof (double)));
    if (vec != NULL)
    {
        int i;
        for (i = 0; i < n; ++i)
        {
            vec[i] = mediaAritmeticaIntregi(x[i], y[i]);
        }
    }
    return vec;
}

double mediaAritmeticaVector(double* a, int n)
{
    double ans = sumaVectorReali(a, n);
    ans /= n;
    return ans;
}

double mediaAritmeticaIntregi(int a, int b)
{
    return (a + b) / 2.0;
}

double sumaVectorReali(double* a, int n)
{
    double ans = 0.0;
    int i;
    for (i = 0; i < n; ++i)
    {
        ans += a[i];
    }
    return ans;
}

double* pcitireVectorReali2(int n)
{
    double* a = NULL;
    bool ok = true;
    int i;
    a = (double*)malloc(n * (sizeof (double)));

    if (a == NULL)
    {
        fprintf(stderr, "Alocare de memorie esuata\n");
        exit(EXIT_FAILURE);
    }

    for (i = 0; ok && i < n; ++i)
    {
        printf("a(%d) = ", i + 1);
        if (scanf("%lf", &a[i]) != 1)
        {
            ok = false;
        }
    }

    if (!ok)
    {
        memset(a, 0, n * (sizeof (double)));
        free(a);
        a = NULL;
    }

    return a;
}

void pafisareVectorNume(double* a, int n, char* den)
{
    printf("%s = {", den);
    int i;
    for (i = 0; i < n - 1; ++i)
    {
        printf("%.2lf, ", a[i]);
    }
    printf("%.2lf}", a[n - 1]);
}

double normaInfinit(double* x, int n)
{
    double ans = -1.0;
    double* p;
    for (p = x; p < x + n; ++p)
    {
        if (ans < fabs(*p))
        {
            ans = fabs(*p);
        }
    }
    return ans;
}

double norma1(double* x, int n)
{
    double ans = 0;
    double* p;
    for (p = x; p < x + n; ++p)
    {
        ans += fabs(*p);
    }
    return ans;
}

double norma2(double* x, int n)
{
    double ans = 0;
    double* p;
    for (p = x; p < x + n; ++p)
    {
        ans += (*p) * (*p);
    }
    ans = sqrt(ans);
    return ans;
}

int indiceMaxModul(double* x, int n)
{
    int maxIndic = -1;
    double maxEl = -1.0;
    double* p;
    for (p = x; p < x + n; ++p)
    {
        if (maxEl < fabs(*p))
        {
            maxEl = fabs(*p);
            maxIndic = p - x;
        }
    }
    return maxIndic;
}
