#include <stdio.h>
#include "utils.h"
#include "input.h"
#include "assert.h"
#include "2015D3.h"

int main(){
    unsigned int answer1, answer2; 
    printf("Welcome to AoC %s - Day %s\n", YEAR, DAY);
    printf("======================================\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)_2015D3);
    printf("\tPoints to:\t%p\n", (void*)&_2015D3);
    printf("\tSize:\t\t%d\n", str_len(_2015D3));
    printf("======================================\n");
    solve(_2015D3, str_len(_2015D3), &answer1, &answer2);
    printf("Answers:\n\tPart 1:\t\t%d\n\tPart 2:\t\t%d\n", answer1, answer2);
    printf("======================================\n");
    printf("Tests:\n\tPart 1:\t\t%s\n\tPart 2:\t\t%s\n", (assert(answer1, ANSWER_1) == 0 ? "Pass" : "Fail"), (assert(answer2, ANSWER_2) == 0 ? "Pass" : "Fail"));
    printf("======================================\n");
    return 0;
}

