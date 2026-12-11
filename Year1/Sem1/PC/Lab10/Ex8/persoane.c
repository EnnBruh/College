
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "persoane.h"

void terminaLinie(void)
{
    int ch = getchar();
    while (ch != '\n' && ch != EOF)
    {
        ch = getchar();
    }
}

char* pcitireSir2(void)
{
    char* ans = NULL;
    char tmp[LIMITA + 2];

    char* ok = fgets(tmp, LIMITA, stdin);
    if (ok != NULL)
    {
        int len = strlen(tmp);

        if (tmp[len - 1] == '\n')
        {
            tmp[len - 1] = 0;
            len--;
        }

        if (len > 0)
        {
            ans = (char*)malloc((len + 1) * (sizeof(char)));
            if (ans == NULL)
            {
                fprintf(stderr, "Alocare de memorie esuata.\n");
                exit(EXIT_FAILURE);
            }

            strcpy(ans, tmp);
        }
    }
    return ans;
}

bool citirePersoana(PERSONAL* p)
{
    bool ret = true;

    p->nume = pcitireSir2();
    if (p->nume == NULL)
    {
        ret = false;
    }
    else
    {
        p->prenume = pcitireSir2();
        if (p->prenume == NULL)
        {
            eliberarePersoana(p);
            ret = false;
        }
    }

    if (ret)
    {
        if (scanf("%d", &p->varsta) != 1)
        {
            eliberarePersoana(p);
            ret = false;
        }

        if (p->varsta < 1 || p->varsta > 120)
        {
            eliberarePersoana(p);
            ret = false;
        }

        terminaLinie();
    }

    return ret;
}

void eliberarePersoana(PERSONAL* p)
{
    if (p->nume != NULL)
    {
        int len = strlen(p->nume);
        memset(p->nume, 0, (sizeof (char)) * len);
        free(p->nume);
     
        p->nume = NULL;
    }

    if (p->prenume != NULL)
    {
        int len = strlen(p->prenume);
        memset(p->prenume, 0, (sizeof (char)) * len);
        free(p->prenume);
        p->prenume = NULL;
    }

    p->varsta = 0;
}

PERSONAL* pcitirePersonal2(int n)
{
    int i;
    PERSONAL* t = (PERSONAL*)malloc(n * (sizeof (PERSONAL)));
    if (t == NULL)
    {
        fprintf(stderr,"Alocare de memorie esuata.\n");
        exit(EXIT_FAILURE);
    }

    bool ok = 1;

    for (i = 0; i < n; ++i)
    {
        t[i].nume = 0;
        t[i].prenume = 0;
        t[i].varsta = 0;
    }
    
    for (i = 0; ok && i < n; ++i)
    {
        ok = citirePersoana(t + i);
    }

    if (!ok)
    {
        eliberarePersonal(t, n);
    }

    return t;
}

void eliberarePersonal(PERSONAL* t, int n)
{
    if (t != NULL)
    {

        int i;
        for (i = 0; i < n; ++i)
        {
            eliberarePersoana(t + i);
        }

        memset(t, 0, (sizeof (PERSONAL)) * n);
        free(t);
        t = NULL;
    }

}

void afisareTabel(const PERSONAL* t, int n)
{
    printf("%3s %-20s %-20s %6s\n", "Nr.", "Nume", "Prenume", "Varsta");
    int i;

    for (i = 0; i < n; ++i)
    {
        printf("%3d %-20s %-20s %6d\n", i + 1, t[i].nume, t[i].prenume, t[i].varsta);
    }    
}

int afisareSubVarsta(const PERSONAL* t, int n, int limita)
{
    int i, nr = 0;
    for (i = 0; i < n; ++i)
    {
        if (t[i].varsta < limita)
        {
            printf("%s %s, %d ani\n", t[i].nume, t[i].prenume, t[i].varsta);
            nr++;
        }
    }
    return nr;
}

void ordonareAlfabetica(PERSONAL* t, int n)
{

    bool continua = true;
    int i;
    int cmpnume, cmpprenume;
    bool interschimba = false;
    PERSONAL tmp;

    do
    {
        continua = false;
        for (i = 0; i < n - 1; ++i)
        {
            interschimba = false;
            cmpnume = strcmp(t[i].nume, t[i + 1].nume);
            if (cmpnume == 0)
            {
                cmpprenume = strcmp(t[i].prenume, t[i + 1].prenume);
                if (cmpprenume > 0)
                {
                    interschimba = true;
                }
            }
            else
            {
                if (cmpnume > 0)
                {
                    interschimba = true;
                }
            }

            if (interschimba)
            {
                continua = true;
                tmp = t[i];
                t[i] = t[i + 1];
                t[i + 1] = tmp;
            }
        }
    } while (continua);

}
