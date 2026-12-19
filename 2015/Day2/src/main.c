#include <stdio.h>
#include "puzzle.h"
#include "data.h"

short sizeOf(char *p);
void solve(char *p, int size, short *a1, short *a2);

int main(){

    short answer1, answer2 = 0;
    solve(data, sizeOf(data), &answer1, &answer2);
    
    printf("Welcome to AoC 2015 - Day %d\n", DAY);
    printf("======================================\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)data);
    printf("\tPoints to:\t%p\n", (void*)&data);
    printf("\tSize:\t\t%d\n", sizeOf(data));
    printf("======================================\n");
    printf("Answers:\n\tPart 1:\t\t%d\n\tPart 2:\t\t%d\n", answer1, answer2);
    printf("======================================\n");
    return 0;
}

void solve(char *p, int size, short *a1, short *a2){
    int i;
    for(i = 0; i < size; i++)        
        if(*(p + i)!= ' ') printf("data[%d]: %c\n",i, *(p + i));
        /*if      (*(p + i) == '(')   { (*a1)++; }
        else if (*(p + i) == ')')   { if(--(*a1) == -1 && *a2 == 0) *a2 = (i + 1); }
        else                        { ; }*/
    
}

short sizeOf(char *p){
    int i, size = 0;
    for(i = 0; i < MAX_INPUT_SIZE ; i++)
        if(*(p + i) != '\0') size++; else break; 
    return size;
}
