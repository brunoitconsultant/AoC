
#include "map.h"
#include "utils.h"

const   Coordinate      north                       = { .x = 0  , .y = 1    , .point = 0 , .deliveries = 0 };
const   Coordinate      east                        = { .x = 1  , .y = 0    , .point = 0 , .deliveries = 0 };
const   Coordinate      south                       = { .x = 0  , .y = -1   , .point = 0 , .deliveries = 0 };
const   Coordinate      west                        = { .x = -1 , .y = 0    , .point = 0 , .deliveries = 0 };
        Coordinate      now                         = { .x = 0  , .y = 0    , .point = 0 , .deliveries = 0 };
        unsigned int    delivery[MAX_DELIVERIES][2] = { { '\0' } };

int move(const Coordinate *move, Coordinate *now){  
    (*now).x += (*move).x;
    (*now).y += (*move).y;

    unsigned char _x[10] = { '\0' }, _y[10] = { '\0' }, _x_y[10] = { '\0' };
    itoa((*now).x, _x);
    itoa((*now).y, _y);
    concat(_x, _x_y);
    concat((unsigned char[2]){';', '\0'}, _x_y);
    concat(_y, _x_y);
    (*now).point = djb2(_x_y);

    unsigned int address = (*now).point % MAX_DELIVERIES; 

    while(*(*(delivery + address) + 0) != 0 && *(*(delivery + address) + 0) != (*now).point){
        address += 1;
    }
    *(*(delivery + address) + 0) = (*now).point;
    *(*(delivery + address) + 1) += 1;
    (*now).deliveries = *(*(delivery + address) + 1);    

    return 0;
}
