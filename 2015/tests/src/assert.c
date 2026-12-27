#include "assert.h"

int assert(char *p, unsigned short size){
    int i;
    for(i = 0; i < size && *(p + i) != '\0'; i++)
        ;
    return i;
}
