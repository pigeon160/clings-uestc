#ifndef DS2_05_CSTREE_LEVEL_ORDER_H
#define DS2_05_CSTREE_LEVEL_ORDER_H

#include <stdbool.h>

typedef struct csnode {
    char data;
    struct csnode *first;
    struct csnode *sibling;
} csnode, *cstree;

typedef struct {
    void *items[256];
    int front;
    int rear;
} queue;

bool queue_enter(queue *Q, void *v);
void *queue_leave(queue *Q);
bool queue_empty(queue *Q);
void visit(cstree node);

void layer(cstree root, queue *Q);

#endif
