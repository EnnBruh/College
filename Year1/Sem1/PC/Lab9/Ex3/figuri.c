#include <stdio.h>
#include "geometrie.h"

int main(void)
{
    int ret = 0;
    DREPTUNGHI_CITIT dr;
    CERC_CITIT crc;
    PUNCT_CITIT pct;

    dr = citireDreptunghi();
    if (!dr.ok)
    {
        ret = 1;
    }
    else
    {
        crc = citireCerc();
        if (!crc.ok)
        {
            ret = 1;
        }
    }

    if (ret == 0)
    {
        printf("Dreptunghi: ");
        printf("stanga sus ");
        afisarePunct2D(dr.d.ss);
        printf(", dreapta jos ");
        afisarePunct2D(dr.d.dj);
        printf("\n");

        printf("Cercul: ");
        printf("centrul ");
        afisarePunct2D(crc.c.centru);
        printf(", raza %.2lf\n", crc.c.raza);


        int continua = 1;
        do
        {
            pct = citirePunct2D();
            if (!pct.ok)
            {
                ret = 1;
            }
            else
            {
                printf("Punct: ");
                afisarePunct2D(pct.p);
                printf(": in dreptunghi - %s, in cerc - %s\n", interiorDreptunghi(pct.p, dr.d) ? "da" : "nu", interiorCerc(pct.p, crc.c) ? "da" : "nu");
                printf("Alt punct? ");
                if (scanf("%d", &continua) != 1)
                {
                    ret = 1;
                }
            }
        } while (ret == 0 && continua == 1);
    }

    if (ret == 1)
    {
        printf("Date invalide\n");
    }
    return ret;
}
