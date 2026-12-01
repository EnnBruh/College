#include <stdio.h>
#include <math.h>
#include "geometrie.h"

PUNCT_CITIT citirePunct2D(void)
{
    PUNCT_CITIT ans;
    ans.ok = true;

    if (scanf("%lf%lf", &ans.p.x, &ans.p.y) != 2)
    {
        ans.ok = false;
    }

    return ans;
}

void afisarePunct2D(PUNCT a)
{
    printf("(%.2lf,%.2lf)", a.x, a.y);
}

bool citireVectorPuncte2D(PUNCT v[], int n)
{
    PUNCT_CITIT pct;
    int i;
    for (i = 0; i < n; ++i)
    {
        pct = citirePunct2D();
        if (!pct.ok)
        {
            return false;
        }
        v[i] = pct.p;
    }
    return true;
}

void afisareVarfuri(PUNCT v[], int n)
{
    printf("(");
    int i;
    for (i = 0; i < n - 1; ++i)
    {
        afisarePunct2D(v[i]);
    }
    afisarePunct2D(v[n - 1]);
    printf(")");
}

double distanta(PUNCT a, PUNCT b)
{
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}

double semiperimetru(double a, double b, double c)
{
    return (a + b + c) / 2.0;
}

double perimetru(PUNCT v[], int n)
{
    double ans = 0;
    int i;
    for (i = 1; i < n; ++i)
    {
        ans += distanta(v[i - 1], v[i]);
    }

    ans += distanta(v[n - 1], v[0]);
    return ans;
}

double ariaTriunghi(PUNCT a, PUNCT b, PUNCT c)
{
    double ans = 0;
    double AB = distanta(a, b);
    double AC = distanta(a, c);
    double BC = distanta(c, b);

    double semiPerim = semiperimetru(AB, AC, BC);
    ans = sqrt(semiPerim * (semiPerim - AB) * (semiPerim - AC) * (semiPerim - BC));
    return ans;
}

double ariaPoligon(PUNCT v[], int n)
{
    double ans = 0;
    int i;
    for (i = 1; i < n - 1; ++i)
    {
        ans += ariaTriunghi(v[0], v[i], v[i + 1]);
    }
    return ans;
}

DREPTUNGHI_CITIT citireDreptunghi(void)
{
    DREPTUNGHI_CITIT d;
    d.ok = true;

    PUNCT_CITIT a;
    PUNCT_CITIT b;
    a = citirePunct2D();
    if (!a.ok)
    {
        d.ok = false;
    }
    else
    {
        b = citirePunct2D();
        if (!b.ok)
        {
            d.ok = false;
        }

        if (a.p.x >= b.p.x)
        {
            d.ok = false;
        }

        if (a.p.y <= b.p.y)
        {
            d.ok = false;
        }

        d.d.ss = a.p;
        d.d.dj = b.p;
    }
    return d;
}

CERC_CITIT citireCerc(void)
{
    CERC_CITIT c;
    c.ok = true;

    PUNCT_CITIT a = citirePunct2D();
    if (!a.ok)
    {
        c.ok = false;
    }
    else
    {
        c.c.centru = a.p;
        if (scanf("%lf", &c.c.raza) != 1)
        {
            c.ok = false;
        }
    }
    return c;
}

bool interiorDreptunghi(PUNCT p, DREPTUNGHI d)
{
    if (p.x < d.ss.x || p.x > d.dj.x)
    {
        return false;
    }

    if (p.y > d.ss.y || p.y < d.dj.y)
    {
        return false;
    }

    return true;
}

bool interiorCerc(PUNCT p, CERC c)
{
    if (distanta(p, c.centru) > c.raza)
    {
        return false;
    }
    return true;
}
