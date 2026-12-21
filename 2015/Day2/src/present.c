#include "present.h"

unsigned short surface(Present p){
    unsigned short s = 0;
    s += 2 * (p.length  * p.width);
    s += 2 * (p.width   * p.height);
    s += 2 * (p.height  * p.length);
    return s;
}

unsigned short slack(Present p){
    unsigned short s;
    s = (p.length * p.width);
    if((p.width * p.height) < s)    s = (p.width * p.height);
    if((p.height * p.length) < s)   s = (p.height * p.length);
    return s;
}
