#ifndef UTILS_H
#define UTILS_H

void            concat  (const char *in, char *out);
void            atoi    (const char *p, /*unsigned int size, */int *out);
void            itoa    (int in, char *out);
unsigned int    djb2    (const char *in);
unsigned short  str_len (const char *p);
int             assert  (int test, int answer);
#endif
