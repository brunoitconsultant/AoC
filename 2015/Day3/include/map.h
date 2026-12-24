typedef struct{
    short           x;
    short           y;
    unsigned int    point;
    unsigned short  deliveries;
} Coordinate;

extern const    Coordinate  north;
extern const    Coordinate  east;
extern const    Coordinate  south;
extern const    Coordinate  west;
extern          Coordinate  now;
extern          int         delivery[][2];

int move(const Coordinate *move, Coordinate *now);
