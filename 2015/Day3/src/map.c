
#include "map.h"
#include "utils.h"

const   Coordinate  north               = { .x = 0  , .y = 1    , .point = 0 , .deliveries = 0 };
const   Coordinate  east                = { .x = 1  , .y = 0    , .point = 0 , .deliveries = 0 };
const   Coordinate  south               = { .x = 0  , .y = -1   , .point = 0 , .deliveries = 0 };
const   Coordinate  west                = { .x = -1 , .y = 0    , .point = 0 , .deliveries = 0 };
        Coordinate  now                 = { .x = 0  , .y = 0    , .point = 0 , .deliveries = 0 };
        int         delivery[100000][2]    = { { '\0' } };

int move(const Coordinate *move, Coordinate *now){  
    (*now).x += (*move).x;
    (*now).y += (*move).y;

    unsigned char _x[5], _y[5], _x_y[1000000];
    itoa((*now).x, _x);
    itoa((*now).y, _y);
    concat(_x, _x_y);
    concat((unsigned char[2]){';'}, _x_y);
    concat(_y, _x_y);
    (*now).point = djb2(_x_y);

    int address = (*now).point % 100000; 

    while(*(*(delivery + address) + 0) != 0 && *(*(delivery + address) + 0) != address){
        address += 1;
    }
    *(*(delivery + address) + 1) += 1;
    (*now).deliveries = *(*(delivery + address) + 1);    

    return 0;
}
