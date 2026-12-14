#ifndef DS3_03_HASH_CHAINING_H
#define DS3_03_HASH_CHAINING_H

#define P 13

typedef struct hashnode {
    int key;
    struct hashnode *next;
} hashnode;

void hashing(hashnode *ht[], int *keys, int n);

#endif
