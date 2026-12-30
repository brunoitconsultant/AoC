#include <stdio.h>
#include "utils.h"
#include "puzzle.h"
#include "2015D1.h"
#include "2015D2.h"
#include "2015D3.h"

void run(int p);

int main(){
    run(_20151);
    run(_20152);
    run(_20153);
    return 0;
}

void run(int p){
    int answer1, answer2;
    Puzzle puzzle;
    puzzle_init(p, &puzzle);
    printf("##########################################################\n");
    printf("\t\tWelcome to AoC %d - Day %d\n", puzzle.year, puzzle.day);
    printf("##########################################################\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)puzzle.input);
    printf("\tPoints to:\t%p\n", (void*)&puzzle.input);
    printf("\tSize:\t\t%d\n", str_len(puzzle.input));
    if      (p == _20151)
        solve20151(puzzle.input, str_len(puzzle.input), &answer1, &answer2);
    else if (p == _20152)
        solve20152(puzzle.input, str_len(puzzle.input), &answer1, &answer2);
    else if (p == _20153)
        solve20153(puzzle.input, str_len(puzzle.input), &answer1, &answer2);
    printf("Answers:\n\tPart 1:\t\t%d\n\tPart 2:\t\t%d\n", answer1, answer2);
    printf("Tests:\n\tPart 1:\t\t%s\n\tPart 2:\t\t%s\n\n\n", (assert(answer1, puzzle.answer1) == 0 ? "Pass" : "Fail"), (assert(answer2, puzzle.answer2) == 0 ? "Pass" : "Fail"));
}


