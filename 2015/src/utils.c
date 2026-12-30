#include "utils.h"

void concat(const char *in, char *out){
    unsigned short i, p = 0;
    for(i = 0; *(out+ i) != '\0'; i++)  *(out + (p++)) = *(out + i);
    for(i = 0; *(in + i) != '\0'; i++)  *(out + (p++)) = *(in  + i);
    *(out + p) = '\0';
}

void atoi(const char *p, /*unsigned int size, */int *out){
    int i, factor = 1, size = 0;
    *out = 0;
    for(i = 0; *(p + i) != '\0'; i++) size++;   /*new - not working!!*/
    for(i = (size - 1); i >= 0; i--){
        if ((*(p + i) - '0' >= 0) && (*(p + i) - '0' <= 9))
            *out += ((factor *= 10) / 10) * (*(p + i) - '0');
        else *out = 0; 
    }
}

void itoa(int in, char *out){
    short mod = 10, i = 10, x = 0, negative = 0;
    char tmp[10] = { '\0' };
    if(in < 0){ negative = 1; in *= -1; }
    if(in > 0){
        while(in > 0){
            tmp[--i] = (in % mod) + '0';
            in /= mod;
        }
    }else tmp[--i] = 0 + '0';
    for(i = 0; i < 10 ; i++) if(*(tmp + i) != '\0') { 
        if(negative == 1) { *(out + (x++)) = '-'; negative = 0; }
        *(out + (x++)) = *(tmp + i);
    }
    *(out + (++x)) = '\0';
}

unsigned int djb2(const char *in){
    unsigned int hash = 5381, i;
    for(i = 0; *(in + i) != '\0'; i++) hash = ((hash << 5) + hash) + *(in + i);
    return hash;
}

unsigned short str_len(const char *p){
    unsigned int i;
    for(i = 0; *(p + i) != '\0' ; i++)
        if(*(p + i) != '\0') ; else break;
    return i;
}

int assert(int test, const int answer){
    return (test - answer);
}
