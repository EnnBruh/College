#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "student.h"


GRUPA citireGrupa(void)
{
    GRUPA ans;
    ans.nrStudenti = 0;
    ans.studenti = NULL;

    if (scanf("%d", &ans.nrStudenti) != 1)
    {
        ans.nrStudenti = 0;
    }
    else
    {
        ans.studenti = (STUDENT*)malloc((sizeof (STUDENT)) * ans.nrStudenti);

        if (ans.studenti == NULL)
        {
            fprintf(stderr, "Alocare memorie esuata\n");
            exit(EXIT_FAILURE);
        }

        terminaLinie();


        bool ok = true;
        int i;
        for (i = 0; i < ans.nrStudenti && ok; ++i)
        {
            if (!citireStudent(&ans.studenti[i]))
            {
                ok = false;
            }
            else
            {
                terminaLinie();
            }
        }

        if (!ok)
        {
            eliberareGrupa(&ans);
        }
    }

    return ans;
}

void eliberareGrupa(GRUPA* g)
{
    if (g->studenti != NULL)
    {
        int i;
        for (i = 0; i < g->nrStudenti; ++i)
        {
            eliberareStudent(&g->studenti[i]);
        }

        memset(g->studenti, 0, (sizeof (STUDENT)) * g->nrStudenti);
        free(g->studenti);
        g->studenti = NULL;
    }
    g->nrStudenti = 0;
}

void afisareGrupa(GRUPA* g)
{
    printf("Nr studenti: %d\n", g->nrStudenti);
    int i;
    for (i = 0; i < g->nrStudenti; ++i)
    {
        afisareStudent(&g->studenti[i]);
        printf("\n\n");
    }
}


bool citireStudent(STUDENT* s)
{
    bool ret = true;

    s->nume = NULL;
    s->note = NULL;
    s->nrNote = 0;

    s->nume = citireSir();
    if (s->nume != NULL)
    {
        if (scanf("%d", &s->nrNote) != 1)
        {
            eliberareStudent(s);
            ret = false;
        }
        else
        {
            s->note = citireNote(s->nrNote);
            if (s->note == NULL)
            {
                eliberareStudent(s);
                ret = false;
            }
        }
    }


    return ret;
}

void afisareStudent(STUDENT* s)
{
    printf("Nume: %s\n", s->nume);
    printf("Nr note: %d\n", s->nrNote);

    printf("Note: [");

    int i;
    for (i = 0; i < s->nrNote - 1; ++i)
    {
        printf("%.2lf, ", s->note[i]);
    }

    printf("%.2lf]", s->note[s->nrNote - 1]);
}

char* citireSir(void)
{
    char* ans = NULL;
    char tmp[LGMAX + 2];
    if (fgets(tmp, LGMAX, stdin) != NULL)
    {
        int len = strlen(tmp);
        if (tmp[len - 1] == '\n')
        {
            tmp[len - 1] = 0;
            --len;
        }

        if (len > 0)
        {
            ans = (char*)malloc((sizeof (char)) * (len + 1));
            if (ans == NULL)
            {
                fprintf(stderr, "Alocare dinamica esuata\n");
                exit(EXIT_FAILURE);
            }

            strcpy(ans, tmp);
        }
    }
    return ans;
}

double* citireNote(int nrNote)
{
    double* ans = (double*)malloc((sizeof (double)) * nrNote);
    if (ans == NULL)
    {
        fprintf(stderr, "Alocare dinamica esuata\n");
        exit(EXIT_FAILURE);
    }

    bool ok = true;
    int i;
    for (i = 0; i < nrNote && ok; ++i)
    {
        if (scanf("%lf", &ans[i]) != 1)
        {
            ok = false;
        }
    }

    if (!ok)
    {
        memset(ans, 0, (sizeof (double)) * nrNote);
        free(ans);
        ans = NULL;
    }

    return ans;
}

void terminaLinie(void)
{
    int ch = getchar();
    while (ch != '\n' && ch != EOF)
    {
        ch = getchar();
    }
}

void eliberareStudent(STUDENT* s)
{
    if (s->nume != NULL)
    {
        int len = strlen(s->nume);
        memset(s->nume, 0, (sizeof (char)) * len);
        free(s->nume);
        s->nume = NULL;
    }

    if (s->note != NULL)
    {
        memset(s->note, 0, (sizeof (double)) * s->nrNote);
        free(s->note);
        s->note = NULL;
    }

    s->nrNote = 0;
}
