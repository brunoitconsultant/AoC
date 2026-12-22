#include <stdio.h>
#include "puzzle.h"
#include "cuboid.h"
#include "data.h"

short   sizeOf(char *p);
short   atoi(char *p, unsigned char size, int *out);
void    solve(char *p, unsigned int size, unsigned int *a1, unsigned int *a2);
void    debug(Cuboid *c);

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
            Cuboid present = { 
                .id                     = b
                , .dimensions           = tmp
                , .length               = length
                , .width                = width
                , .height               = height
                , .surface_area         = 0
                , .min_face_area        = 0
                , .min_face_perimeter   = 0
                , .volume               = 0 
            };
            cuboid_init(&present);            
            /*debug(&present);*/
            *a1 += present.surface_area + present.min_face_area;
            *a2 += present.min_face_perimeter + present.volume;
        } else tmp[z++] = *(p + i);
    }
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

void debug(Cuboid *c){
    printf(
        "box[%d]\n\tdimens:\t%s\n\tlength:\t%d\n\twidth:\t%d\n\theight:\t%d\n\tsurfac:\t%d\n\tslack:\t%d\n\tribbon:\t%d\n\tvolume:\t%d\n"
        , (*c).id
        , (*c).dimensions
        , (*c).length
        , (*c).width
        , (*c).height
        , (*c).surface_area
        , (*c).min_face_area
        , (*c).min_face_perimeter
        , (*c).volume
    );
}
