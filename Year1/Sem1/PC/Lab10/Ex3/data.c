#include <stdio.h>
#include "data.h"


bool citireZiLunaAn(DATA* d)
{
    if (scanf("%d%d%d", &d->zi, &d->luna, &d->an) != 3)
    {
        return false;
    }

    if (d->an < 1 || !(d->luna <= 12 && d->luna >= 1) || !(d->zi >= 1 && d->zi <= zileLuna(d->luna, d->an)))
    {
        return false;
    }
    return true;
}

bool citireZiAn(DATA* d)
{
    if (scanf("%d%d", &d->ziAn, &d->an) != 2)
    {
        return false;
    }
    
    if (d->an < 1)
    {
        return false;
    }

    if (bisect(d->an))
    {
        if (!(d->ziAn >= 1 && d->ziAn <= 366))
        {
            return false;
        }
    }
    else
    {
        if (!(d->ziAn >= 1 && d->ziAn <= 365))
        {
            return false;
        }
    }

    return true;
}

void afisareData(const DATA* d)
{
    printf("%02d.%02d.%02d", d->zi, d->luna, d->an);
}

bool bisect(int an)
{
    return (an % 4 == 0 && an % 100 != 0) || an % 400 == 0;
}

int zileLuna(int luna, int an)
{
    const int zile[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    int z = zile[luna - 1];
    if (luna == 2)
    {
        if (bisect(an))
        {
            z = 29;
        }
    }
    return z;
}

void conversie1(DATA* d)
{
    int i = d->luna - 1;
    while (i > 0)
    {
        d->ziAn += zileLuna(i, d->an);
        i--;
    }
    d->ziAn += d->zi;
}

void conversie2(DATA* d)
{
    int i = 1;
    int zi = d->ziAn;
    while (zi > zileLuna(i, d->an))
    {
        zi -= zileLuna(i, d->an);
        i++;
    }
    d->zi = zi;
    d->luna = i;
}

