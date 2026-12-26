#define     MAX_DELIVERIES 3400
typedef struct{
    short                   x;
    short                   y;
    unsigned int            point;
    unsigned short          deliveries;
} Coordinate;

extern const Coordinate     north;
extern const Coordinate     east;
extern const Coordinate     south;
extern const Coordinate     west;
extern       Coordinate     now;
extern       unsigned int   delivery[MAX_DELIVERIES][2];

int move(const Coordinate *move, Coordinate *now);
