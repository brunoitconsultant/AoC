#ifndef UTILS_H
#define UTILS_H

#define MAX_SIZE    65000

void                concat(const unsigned char *in, unsigned char *out);
void                itoa(unsigned int in, unsigned char *out);
unsigned int        djb2(const unsigned char *in);
#endif
