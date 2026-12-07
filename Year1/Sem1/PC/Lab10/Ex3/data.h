#ifndef _DATA_H_
#define _DATA_H_

typedef struct _DATA
{
    int zi, luna, an, ziAn;
} DATA;

void afisareData(const DATA* d);

bool bisect(int an);
int zileLuna(int luna, int an);
bool citireZiLunaAn(DATA* d);
bool citireZiAn(DATA* d);
void conversie1(DATA* d);
void conversie2(DATA* d);


#endif//_DATA_H_
