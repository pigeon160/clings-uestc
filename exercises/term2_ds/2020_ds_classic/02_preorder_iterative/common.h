#ifndef DS1_02_PREORDER_ITERATIVE_H
#define DS1_02_PREORDER_ITERATIVE_H

#include <stdbool.h>

typedef int DataType;

typedef struct Node {
    DataType data;
    struct Node *left;
    struct Node *right;
} BiTNode, *BiTree;

#define Stack_Size 50
typedef BiTNode *ElemType;

typedef struct {
    ElemType elem[Stack_Size];
    int top;
} Stack;

void init_stack(Stack *S);
bool push(Stack *S, ElemType x);
bool pop(Stack *S, ElemType *px);
bool top(Stack *S, ElemType *px);
bool is_empty(Stack *S);
void visit_node(BiTNode *node);

void pre_order(BiTree root);

#endif
