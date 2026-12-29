#include <stdio.h>
#include "utils.h"
#include "puzzle.h"
#include "2015D3.h"

int main(){
    Puzzle puzzle;
    unsigned int answer1, answer2; 
    puzzle_init(20153, &puzzle);
    printf("Welcome to AoC %d - Day %d\n", puzzle.year, puzzle.day);
    printf("======================================\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)puzzle.input);
    printf("\tPoints to:\t%p\n", (void*)&puzzle.input);
    printf("\tSize:\t\t%d\n", str_len(puzzle.input));
    printf("======================================\n");
    solve(puzzle.input, str_len(puzzle.input), &answer1, &answer2);
    printf("Answers:\n\tPart 1:\t\t%d\n\tPart 2:\t\t%d\n", answer1, answer2);
    printf("======================================\n");
    printf("Tests:\n\tPart 1:\t\t%s\n\tPart 2:\t\t%s\n", (assert(answer1, puzzle.part1) == 0 ? "Pass" : "Fail"), (assert(answer2, puzzle.part2) == 0 ? "Pass" : "Fail"));
    printf("======================================\n");
    return 0;
}

