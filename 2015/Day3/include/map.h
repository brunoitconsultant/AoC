typedef struct{
    short           x;
    short           y;
    unsigned int    point;
} Coordinate;

extern const   Coordinate north;
extern const   Coordinate east;
extern const   Coordinate south;
extern const   Coordinate west;
extern         Coordinate now;

int move(const Coordinate *move, Coordinate *now);
