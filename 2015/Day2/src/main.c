#include <stdio.h>
#include "puzzle.h"
#include "present.h"
#include "data.h"

short sizeOf(char *p);
short atoi(char *p, unsigned char size, int *out);
void solve(char *p, unsigned int size, unsigned int *a1, unsigned int *a2);

int main(){

    unsigned int answer1, answer2; 
    printf("Welcome to AoC 2015 - Day %d\n", DAY);
    printf("======================================\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)data);
    printf("\tPoints to:\t%p\n", (void*)&data);
    printf("\tSize:\t\t%d\n", sizeOf(data));
    printf("======================================\n");
    solve(data, sizeOf(data), &answer1, &answer2);
    printf("Answers:\n\tPart 1:\t\t%d\n\tPart 2:\t\t%d\n", answer1, answer2);
    printf("======================================\n");
    return 0;
}

void solve(char *p, unsigned int size, unsigned int *a1, unsigned int *a2){
    unsigned int i, b, c1, c2, c3, d, z, length, width, height;
    i = b = c1 = c2 = c3 = d = z = length = width = height = 0;
    char tmp[100] = { '\0' };
    
    for(i = 0; i < (size + 1); i++){
        if (*(p + i) == ' ' || *(p + i) == '\0'){ 
            tmp[z] = '\0'; z = 0;
            for(d = 0; d < (sizeof(tmp) / sizeof(tmp[0])); d++){
                if(tmp[d] != 'x' && tmp[d] != '\0')
                    c2++;
                else if (tmp[d] == 'x'){
                    if(c3 == 0)
                        atoi((tmp + c1), c2, (int*)&length);
                    else if(c3 == 1)
                        atoi((tmp + c1), c2, (int*)&width);
                    c1 = d + 1; c2 = 0, c3++;
                }else if (tmp[d] == '\0'){
                    atoi((tmp + c1), c2, (int*)&height);
                    c1 = c2 = c3 = 0; b++;
                    break;
                }
            }
            Present box = { length, width, height };
            *a1 += surface(box) + slack(box);
            *a2 += ribbon(box) + bow(box);
            /*printf(
                "box[%d]\n\tdimens:\t%s\n\tlength:\t%d\n\twidth:\t%d\n\theight:\t%d\n\tsurfac:\t%d\n\tslack:\t%d\n\tribbon:\t%d\n\tvolume:\t%d\n"
                , b
                , tmp
                , length
                , width
                , height
                , surface(box)
                , slack(box)
                , ribbon(box)
                , bow(box)
            );*/
        } else tmp[z++] = *(p + i);
    
    }
    printf("\n");
}

short atoi(char *p, unsigned char size, int *out){
    int i, factor = 1;
    *out = 0;
    for(i = (size - 1); i >= 0; i--){
        if ((*(p + i) - '0' >= 0) && (*(p + i) - '0' <= 9))
            *out += ((factor *= 10) / 10) * (*(p + i) - '0'); 
        else { *out = 0; return *out; }
    }
    return 1;
}

short sizeOf(char *p){
    unsigned int i, size = 0;
    for(i = 0; i < MAX_INPUT_SIZE ; i++)
        if(*(p + i) != '\0') size++; else break; 
    return size;
}
