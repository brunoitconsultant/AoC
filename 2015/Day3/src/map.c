#include "map.h"
#include "utils.h"

const   Coordinate north    = { .x = 0  , .y = 1  };
const   Coordinate east     = { .x = 1  , .y = 0  };
const   Coordinate south    = { .x = 0  , .y = -1 };
const   Coordinate west     = { .x = -1 , .y = 0  };
        Coordinate now      = { .x = 0  , .y = 0  };

int move(const Coordinate *move, Coordinate *now){
    (*now).x += (*move).x;
    (*now).y += (*move).y;
    return 0;
}
