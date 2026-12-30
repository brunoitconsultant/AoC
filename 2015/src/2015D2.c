#include "utils.h"
#include "2015D2.h"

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

void solve20152(const char *p, unsigned int size, int *a1, int *a2){
    unsigned int i, ii, b, c1, c2, c3, d, z, length, width, height;
    i = ii = b = c1 = c2 = c3 = d = z = length = width = height = 0;
    char tmp[100] = { '\0' }, v[100] = { '\0' };

    for(i = 0; i < (size + 1); i++){
        if (*(p + i) == ' ' || *(p + i) == '\0'){
            tmp[z] = '\0'; z = 0;
            for(d = 0; d < (sizeof(tmp) / sizeof(tmp[0])); d++){
                if(tmp[d] != 'x' && tmp[d] != '\0')
                    c2++;
                else if (tmp[d] == 'x'){
                    if(c3 == 0){
                        for(ii = 0; ii < c2; ii++) *(v + ii) = *(tmp + (c1 + ii));
                        atoi(v, (int*)&length);
                        for(ii = 0; ii < 100; ii++) *(v + ii) = '\0';
                    }else if(c3 == 1){
                        for(ii = 0; ii < c2; ii++) *(v + ii) = *(tmp + (c1 + ii));
                        atoi(v, (int*)&width);
                        for(ii = 0; ii < 100; ii++) *(v + ii) = '\0';
                    }
                    c1 = d + 1; c2 = 0, c3++;
                }else if (tmp[d] == '\0'){
                    for(ii = 0; ii < c2; ii++) *(v + ii) = *(tmp + (c1 + ii));
                    atoi(v, (int*)&height);
                    for(ii = 0; ii < 100; ii++) *(v + ii) = '\0';
                    c1 = c2 = c3 = 0; b++;
                    break;
                }
            }
            Cuboid present = {
                .id                     = b
                , .dimensions           = tmp
                , .length               = length
                , .width                = width
                , .height               = height
                , .surface_area         = 0
                , .min_face_area        = 0
                , .min_face_perimeter   = 0
                , .volume               = 0
            };
            cuboid_init(&present);
            *a1 += present.surface_area + present.min_face_area;
            *a2 += present.min_face_perimeter + present.volume;
        } else tmp[z++] = *(p + i);
    }
}
