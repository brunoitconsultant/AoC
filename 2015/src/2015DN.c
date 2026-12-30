#include "utils.h"
#include "2015DN.h"

void solve2015N(const char *p, unsigned int size, int *a1, int *a2){
    unsigned int i;
    for(i = 0; i < (size + 1); i++){ *a1 = *(p + (i + size)); *a2 = size; }
}
