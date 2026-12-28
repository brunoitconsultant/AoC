#ifndef UTILS_H
#define UTILS_H

void            concat  (const /*unsigned*/ char *in, /*unsigned*/ char *out);
void            itoa    (int in, /*unsigned*/ char *out);
unsigned int    djb2    (const /*unsigned*/ char *in);
short           str_len (const char *p);
#endif
