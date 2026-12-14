#ifndef LIST_SORT_COMMON_H
#define LIST_SORT_COMMON_H

typedef struct node {
    int data;
    struct node *next;
} node;

typedef struct {
    node head;
    int length;
} mlist;

void list_sort(mlist *L);

#endif
