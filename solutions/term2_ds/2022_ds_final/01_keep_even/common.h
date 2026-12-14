#ifndef DS3_01_KEEP_EVEN_H
#define DS3_01_KEEP_EVEN_H

#define MAXLEN 128

typedef struct {
    int elem[MAXLEN];
    int len;
} list;

void keep_even(list *L);

#endif
