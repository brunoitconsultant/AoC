typedef struct{
    unsigned int    year;
    unsigned int    day;
    unsigned int    part1;
    unsigned int    part2;
    const char      *input;
} Puzzle;

enum puzzle{
    _20151          = 20151
    , _20152        = 20152
    , _20153        = 20153
};

void puzzle_init(short id, Puzzle *puzzle);
