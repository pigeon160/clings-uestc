#ifndef DS1_01_CIRCULAR_QUEUE_H
#define DS1_01_CIRCULAR_QUEUE_H

#include <stdbool.h>

typedef int ElemType;

typedef struct _QueueNode {
    ElemType data;
    struct _QueueNode *next;
} LinkQueueNode, *LinkQueue;

bool init_queue(LinkQueue *LQ);
bool enter_queue(LinkQueue *LQ, ElemType x);
bool leave_queue(LinkQueue *LQ, ElemType *x);

#endif
