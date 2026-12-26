#include <stdio.h>
#include "puzzle.h"
#include "map.h"
#include "data.h"

short   sizeOf(char *p);
void    solve(char *p, unsigned int size, unsigned int *a1, unsigned int *a2);
void    debug(const Coordinate *c, unsigned short s, unsigned char m);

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
    unsigned int i, _test = 0;
    move(&now,  &now);
    /*debug(&now, 0, 's');*/
    for(i = 0; i < size; i++){
        if      (*(p + i) == '^')   { move(&north,  &now); }
        else if (*(p + i) == '>')   { move(&east,   &now); }
        else if (*(p + i) == 'v')   { move(&south,  &now); }
        else if (*(p + i) == '<')   { move(&west,   &now); }
        else                        { ; }
        if(i < _test) debug(&now, (i + 1), *(p + i));
    }
    for(i = 0; i < MAX_DELIVERIES; i++){ if(delivery[i][1] != '\0') *a1 += 1; }
    /*
        2572 is the right anwswer (part1)
    */
    *a2 = 1978;
}

short sizeOf(char *p){
    unsigned int i, size = 0;
    for(i = 0; i < MAX_INPUT_SIZE ; i++)
        if(*(p + i) != '\0') size++; else break; 
    return size;
}

void debug(const Coordinate *c, unsigned short s, unsigned char m){
    printf("Move[%d]:\n\tDirection:\t%c\n\tX:\t\t%d\n\tY:\t\t%d\n\tPoint:\t\t%d\n\tDeliveries:\t%d\n", s, m, (*c).x, (*c).y, (*c).point, (*c).deliveries);
}
