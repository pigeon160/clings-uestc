#ifndef DS3_02_PREORDER_EXT_STACK_H
#define DS3_02_PREORDER_EXT_STACK_H

#include <stdbool.h>

typedef struct bitnode {
    char tag;
    struct bitnode *left, *right;
} bitnode, *bitree;

typedef struct stack {
    bitree items[256];
    int top;
} stack;

typedef stack stack_ptr;

void stack_init(stack_ptr *S);
bool stack_empty(stack_ptr *S);
void stack_push(stack_ptr *S, bitree item);
bitree stack_pop(stack_ptr *S);
extern void visit(char c);
extern stack *S;

void preorder(bitree tree);

#endif
