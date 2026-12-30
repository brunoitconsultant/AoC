#include <stdio.h>
#include "utils.h"
#include "puzzle.h"
#include "2015D1.h"
#include "2015D2.h"
#include "2015D3.h"

void run(int p);

int main(){
    /*run(20151);*/
    run(20152);
    /*run(20153);*/
    return 0;
}

void run(int p){
    /*unsigned */int answer1, answer2;
    Puzzle puzzle;
    puzzle_init(p, &puzzle);
    printf("\nWelcome to AoC %d - Day %d\n", puzzle.year, puzzle.day);
    printf("======================================\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)puzzle.input);
    printf("\tPoints to:\t%p\n", (void*)&puzzle.input);
    printf("\tSize:\t\t%d\n", str_len(puzzle.input));
    printf("======================================\n");
    /*solve20151(puzzle.input, str_len(puzzle.input), &answer1, &answer2);*/
    solve20152(puzzle.input, str_len(puzzle.input), &answer1, &answer2);
    /*solve20153(puzzle.input, str_len(puzzle.input), &answer1, &answer2);*/
    printf("Answers:\n\tPart 1:\t\t%d\n\tPart 2:\t\t%d\n", answer1, answer2);
    printf("======================================\n");
    printf("Tests:\n\tPart 1:\t\t%s\n\tPart 2:\t\t%s\n", (assert(answer1, puzzle.answer1) == 0 ? "Pass" : "Fail"), (assert(answer2, puzzle.answer2) == 0 ? "Pass" : "Fail"));
    printf("======================================\n");
}


