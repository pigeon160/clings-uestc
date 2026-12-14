#ifndef DS2_02_SHARED_NODES_H
#define DS2_02_SHARED_NODES_H

typedef struct _node {
    int data;
    struct _node *next;
} node;

typedef struct {
    node *head;
    unsigned len;
} list;

int list_shared(list *La, list *Lb);

#endif
