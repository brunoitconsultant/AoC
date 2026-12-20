#include <stdio.h>
#include "puzzle.h"
#include "data.h"

short sizeOf(char *p);
void solve(char *p, int size, short *a);

int main(){

    short answer;
    solve(data, sizeOf(data), &answer);
    
    printf("Welcome to AoC 2015 - Day %d\n", DAY);
    printf("======================================\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)data);
    printf("\tPoints to:\t%p\n", (void*)&data);
    printf("\tSize:\t\t%d\n", sizeOf(data));
    printf("======================================\n");
    printf("Answers:\n\tFeet:\t\t%d\n", answer);
    printf("======================================\n");
    return 0;
}

void solve(char *p, int size, short *a){
    int i, c = 0;
    for(i = 0; i < size; i++){
        if      (i == 0)            printf("\ndata[%d]:\t", c++);
        else if (*(p + i) == ' ')   { i++; printf("\ndata[%d]:\t", c++); }
        printf("%c", *(p + i));
    }
    printf("\n"); *a = 0;
}

short sizeOf(char *p){
    int i, size = 0;
    for(i = 0; i < MAX_INPUT_SIZE ; i++)
        if(*(p + i) != '\0') size++; else break; 
    return size;
}
