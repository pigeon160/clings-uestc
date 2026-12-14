#ifndef DS2_01_REMOVE_DIVISIBLE_H
#define DS2_01_REMOVE_DIVISIBLE_H

#define MAXLEN 128

typedef struct {
    int elem[MAXLEN];
    unsigned len;
} list;

void remove_elem(list *L, unsigned f);

#endif
