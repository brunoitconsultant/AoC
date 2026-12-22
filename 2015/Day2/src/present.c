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

unsigned short ribbon(Present p){
    unsigned short s, max;
    max = p.length; if(p.width > max) max = p.width; if(p.height > max) max = p.height;
    s = (((p.length + p.width + p.height) - max) * 2);
    return s;
}

unsigned short bow(Present p){
    unsigned short s = 0;
    s += (p.length  * p.width * p.height);
    return s;
}


