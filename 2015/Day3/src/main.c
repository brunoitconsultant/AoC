#include <stdio.h>
#include "puzzle.h"
#include "map.h"
#include "data.h"
#include "utils.h"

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
    return 0;   /* REMOVE UTILS & DEBUG FROM DEPENDENCY */
}

void solve(char *p, unsigned int size, unsigned int *a1, unsigned int *a2){
    unsigned int i;
    /*debug(&now, 0, 's');*/
    for(i = 0; i < size; i++){
        if      (*(p + i) == '^')   { move(&north,  &now); }
        else if (*(p + i) == '>')   { move(&east,   &now); }
        else if (*(p + i) == 'v')   { move(&south,  &now); }
        else if (*(p + i) == '<')   { move(&west,   &now); }
        else                        { ; }
        debug(&now, (i + 1), *(p + i));
    }
    *a1 = now.x;
    *a2 = now.y;
}

short sizeOf(char *p){
    unsigned int i, size = 0;
    for(i = 0; i < MAX_INPUT_SIZE ; i++)
        if(*(p + i) != '\0') size++; else break; 
    return size;
}

void debug(const Coordinate *c, unsigned short s, unsigned char m){

    unsigned char _x[100], _y[100], _sep[2], _x_y[100];
    unsigned int hash;
    _sep[0] = ';'; 
    itoa((*c).x, _x);
    itoa((*c).y, _y);
    concat(_x, _x_y);
    concat(_sep, _x_y);
    concat(_y, _x_y);
    hash = djb2(_x_y);

    printf("Move[%d]:\n\tCoordenate:\t%c\n\tCurr X:\t\t%d\n\tCurr Y:\t\t%d\n\tX & Y:\t\t%s\n\tHash:\t\t%d\n", s, m, (*c).x, (*c).y, _x_y, hash);
}
