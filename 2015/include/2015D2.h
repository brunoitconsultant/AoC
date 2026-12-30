typedef struct {
    unsigned short  id;
    char            *dimensions;
    unsigned short  length;
    unsigned short  width;
    unsigned short  height;
    unsigned short  surface_area;
    unsigned short  min_face_area;
    unsigned short  min_face_perimeter;
    unsigned short  volume;
} Cuboid;

int     cuboid_init(Cuboid *c);
void    solve20152(const char *p, unsigned int size, int *a1, int *a2);
