#ifndef _STUDENT_H
#define  _STUDENT_H


typedef struct _STUDENT
{
    char*   nume;
    int     nrNote;
    double* note;
} STUDENT;

typedef struct _GRUPA
{
    int         nrStudenti;
    STUDENT*    studenti;
} GRUPA;

#define LGMAX (50)


GRUPA citireGrupa(void);
void afisareGrupa(GRUPA* g);
void eliberareGrupa(GRUPA* g);

bool citireStudent(STUDENT* s);
void afisareStudent(STUDENT* s);
void eliberareStudent(STUDENT* s);


void terminaLinie(void);
char* citireSir(void);
double* citireNote(int nrNote);

#endif //_STUDENT_H
