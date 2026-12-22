#include "cuboid.h"

static void surface_area        (Cuboid *c);
static void min_face_area       (Cuboid *c);
static void min_face_perimeter  (Cuboid *c);
static void volume              (Cuboid *c);

int cuboid_init(Cuboid *c){
    surface_area(c);
    min_face_area(c);
    min_face_perimeter(c);
    volume(c);
    return 0;
}

static void surface_area(Cuboid *c){
    unsigned short s = 0;
    s += 2 * ((*c).length  * (*c).width);
    s += 2 * ((*c).width   * (*c).height);
    s += 2 * ((*c).height  * (*c).length);
    (*c).surface_area = s;
}

static void min_face_area(Cuboid *c){
    unsigned short s;
    s = ((*c).length   * (*c).width);
    if  (((*c).width   * (*c).height) < s)    s = ((*c).width    * (*c).height);
    if  (((*c).height  * (*c).length) < s)    s = ((*c).height   * (*c).length);
    (*c).min_face_area = s;
}

static void min_face_perimeter(Cuboid *c){
    unsigned short s,   max = (*c).length;
    if((*c).width  > max)  max = (*c).width; 
    if((*c).height > max)  max = (*c).height;
    s = ((((*c).length + (*c).width + (*c).height) - max) * 2);
    (*c).min_face_perimeter = s;
}

static void volume(Cuboid *c){
    unsigned short s = 0;
    s += ((*c).length  * (*c).width * (*c).height);
    (*c).volume = s;
}


