#include "present.h"

int surface(Present p){
    int s = 0;
    s += 2 * (p.length  * p.width);
    s += 2 * (p.width   * p.height);
    s += 2 * (p.height  * p.length);
    return s;
}

int slack(Present p){
    int s = 0;
    s += (p.length * p.width);
    return s;
}
