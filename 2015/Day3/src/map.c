
#include "map.h"
#include "utils.h"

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

    unsigned char _x[10] = { '\0' }, _y[10] = { '\0' }, _x_y[15] = { '\0' };
    itoa((*now).x, _x);
    itoa((*now).y, _y);
    concat(_x, _x_y);
    concat((unsigned char[2]){';', '\0'}, _x_y);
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
