#include "puzzle.h"
#include "data.h"

void puzzle_init(short id, Puzzle *puzzle){
    if(id == 20153){
        (*puzzle).year      = 2015;
        (*puzzle).day       = 3;
        (*puzzle).input     = d20153;
        (*puzzle).part1     = 2572;
        (*puzzle).part2     = 2631;
    }
}

