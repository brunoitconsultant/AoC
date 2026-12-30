#include "utils.h"
#include "2015D1.h"

void solve20151(const char *p, unsigned int size, int *a1, int *a2){
    unsigned int i;
    for(i = 0; i < size; i++)
        if      (*(p + i) == '(')   { (*a1)++; }
        else if (*(p + i) == ')')   { if(--(*a1) == -1 && *a2 == 0) *a2 = (i + 1); }
        else                        { ; }
}
