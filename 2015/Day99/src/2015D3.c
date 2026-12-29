#include "utils.h"
#include "2015D3.h"

#define     MAX_DELIVERIES 4500

typedef struct{
    short                   x;
    short                   y;
    unsigned int            delivery;
    unsigned short          presents;
} Coordinate;

const   Coordinate      north                       = { .x = 0  , .y = 1    , .delivery = 0 , .presents = 0 };
const   Coordinate      east                        = { .x = 1  , .y = 0    , .delivery = 0 , .presents = 0 };
const   Coordinate      south                       = { .x = 0  , .y = -1   , .delivery = 0 , .presents = 0 };
const   Coordinate      west                        = { .x = -1 , .y = 0    , .delivery = 0 , .presents = 0 };
        Coordinate      nowSanta;
        Coordinate      nowRobot;
        unsigned int    delivery[MAX_DELIVERIES][2] ;

void init(){
    unsigned int i;
    nowSanta.x = 0;
    nowSanta.y = 0;
    nowRobot.x = 0;
    nowRobot.y = 0;
    for(i = 0; i < MAX_DELIVERIES; i++){ delivery[i][0] = '\0'; delivery[i][1] = '\0'; }
}

int move(const Coordinate *move, Coordinate *now){
    (*now).x += (*move).x;
    (*now).y += (*move).y;

    char _x[10] = { '\0' }, _y[10] = { '\0' }, _x_y[15] = { '\0' };
    itoa((*now).x, _x);
    itoa((*now).y, _y);
    concat(_x, _x_y);
    concat((char[2]){';', '\0'}, _x_y);
    concat(_y, _x_y);
    (*now).delivery = djb2(_x_y);

    unsigned int address = (*now).delivery % MAX_DELIVERIES;

    while(*(*(delivery + address) + 0) != 0 && *(*(delivery + address) + 0) != (*now).delivery){
        address += 1;
    }
    *(*(delivery + address) + 0) = (*now).delivery;
    *(*(delivery + address) + 1) += 1;
    (*now).presents = *(*(delivery + address) + 1);

    return 0;
}

void solve(const char *p, unsigned int size, unsigned int *a1, unsigned int *a2){
    unsigned int i;
    int employee = 1;
    init();
    move(&nowSanta,  &nowSanta);
    for(i = 0; i < size; i++){
        if      (*(p + i) == '^')   { move(&north,  &nowSanta); }
        else if (*(p + i) == '>')   { move(&east,   &nowSanta); }
        else if (*(p + i) == 'v')   { move(&south,  &nowSanta); }
        else if (*(p + i) == '<')   { move(&west,   &nowSanta); }
        else                        { ; }
    }
    for(i = 0; i < MAX_DELIVERIES; i++){ if(delivery[i][1] != '\0') *a1 += 1; }
    init();
    move(&nowSanta,  &nowSanta);
    move(&nowRobot,  &nowRobot);
    for(i = 0; i < size; i++){
        Coordinate *who;
        if      (employee == 1) who = &nowSanta;
        else if (employee == -1) who = &nowRobot;

        if      (*(p + i) == '^')   { move(&north,  who); }
        else if (*(p + i) == '>')   { move(&east,   who); }
        else if (*(p + i) == 'v')   { move(&south,  who); }
        else if (*(p + i) == '<')   { move(&west,   who); }
        else                        { ; }
        employee *= -1;
    }
    for(i = 0; i < MAX_DELIVERIES; i++){ if(delivery[i][1] != '\0') *a2 += 1; }
}
