typedef struct {
    int length;
    int width;
    int height;
} Present;

unsigned short surface  (Present p);
unsigned short slack    (Present p);
unsigned short ribbon   (Present p);
unsigned short bow      (Present p);
