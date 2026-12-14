#ifndef SORT_KV_COMMON_H
#define SORT_KV_COMMON_H

typedef struct {
    char key[30];
    int value;
} pair;

void sort_kv(pair kv[], int n);

#endif
