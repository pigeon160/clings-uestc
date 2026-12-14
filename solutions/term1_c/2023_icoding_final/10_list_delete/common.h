#ifndef LIST_DELETE_COMMON_H
#define LIST_DELETE_COMMON_H

#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;

void del(list *L, int value);

#endif
