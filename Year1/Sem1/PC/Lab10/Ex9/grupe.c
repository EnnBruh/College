#include <stdio.h>
#include "student.h"

int main(void)
{
    int ret = 0;

    GRUPA g = citireGrupa();
    if (g.nrStudenti == 0)
    {
        ret = 1;
    }
    else
    {
        afisareGrupa(&g);
        eliberareGrupa(&g);
    }



    if (ret != 0)
    {
        printf("Date invalide\n");
    }
    return ret;
}
