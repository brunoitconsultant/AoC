#include "utils.h"
#include "md5.h"
#include "2015D4.h"

void solve20154(const char *p, unsigned int size, int *a1, int *a2){
    unsigned int i;
    for(i = 0; i < (size + 1); i++) { *a1 = *a2 = size; if(*(p + i) == '\0') { ; } }
    md5(p, a1);
}
