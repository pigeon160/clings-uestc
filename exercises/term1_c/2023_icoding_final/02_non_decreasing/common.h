#ifndef NON_DECREASING_COMMON_H
#define NON_DECREASING_COMMON_H

#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;

int is_non_decreasing(list *lst);

#endif
