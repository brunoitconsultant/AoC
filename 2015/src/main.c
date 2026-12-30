#include <stdio.h>
#include "utils.h"
#include "puzzle.h"
#include "2015D1.h"
#include "2015D2.h"
#include "2015D3.h"
#include "2015D4.h"
#include "2015DN.h"

#define FAIL        "\033[48;5;124m"
#define PASS        "\033[48;5;28m"
#define END         "\033[0m"

void run(int p);

int main(){
    run(_20151);
    run(_20152);
    run(_20153);
    run(_20154);
    return 0;
}

void run(int p){
    int v1, v2;
    Puzzle puzzle;
    puzzle_init(p, &puzzle);
    printf("##########################################################\n");
    printf("\t\tWelcome to AoC %d - Day %d\n", puzzle.year, puzzle.day);
    printf("##########################################################\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)puzzle.input);
    printf("\tPoints to:\t%p\n", (void*)&puzzle.input);
    printf("\tSize:\t\t%d\n", str_len(puzzle.input));
    if      (p == _20151) solve20151(puzzle.input, str_len(puzzle.input), &v1, &v2);
    else if (p == _20152) solve20152(puzzle.input, str_len(puzzle.input), &v1, &v2);
    else if (p == _20153) solve20153(puzzle.input, str_len(puzzle.input), &v1, &v2);
    else if (p == _20154) solve20154(puzzle.input, str_len(puzzle.input), &v1, &v2);
    printf("Answers:\n\tPart 1:\t\t%s%d%s\n\tPart 2:\t\t%s%d%s\n\n\n", (assert(v1, puzzle.answer1) == 0 ? PASS : FAIL), v1, END, (assert(v2, puzzle.answer2) == 0 ? PASS : FAIL), v2, END);
}


