#define     MAX_DELIVERIES 4500

typedef struct{
    short                   x;
    short                   y;
    unsigned int            delivery;
    unsigned short          presents;
} Coordinate;

extern const Coordinate     north;
extern const Coordinate     east;
extern const Coordinate     south;
extern const Coordinate     west;
extern       Coordinate     nowSanta;
extern       Coordinate     nowRobot;
extern       unsigned int   delivery[MAX_DELIVERIES][2];

void init();
int move(const Coordinate *move, Coordinate *now);
