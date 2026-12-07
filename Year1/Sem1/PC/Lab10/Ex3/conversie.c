#include <stdio.h>
#include "data.h"

int main(void)
{
    int ret = 0;
    int op;
    printf("Optiunea: ");
    if (scanf("%d", &op) != 1)
    {
        ret = 1;
    }
    else
    {
        DATA d;
        switch (op)
        {
            case 1:
                printf("Data zile.luna.an: ");
                if (!citireZiLunaAn(&d))
                {
                    ret = 1;
                }
                else
                {
                    conversie1(&d);
                    afisareData(&d);
                    printf(" este ziua %d din anul %d\n", d.ziAn, d.an);
                }
                break;
            case 2:
                printf("Data zile.an: ");
                if (!citireZiAn(&d))
                {
                    ret = 1;
                }
                else
                {
                    conversie2(&d);
                    printf("Ziua %d din anul %d este ", d.ziAn, d.an);
                    afisareData(&d);
                }
                break;
            default:
        }
    }

    if (ret != 0)
    {
        printf("Date invalide\n");
    }
    return ret;
}
