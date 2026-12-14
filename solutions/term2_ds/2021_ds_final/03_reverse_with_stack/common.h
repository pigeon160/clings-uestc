#ifndef DS2_03_REVERSE_WITH_STACK_H
#define DS2_03_REVERSE_WITH_STACK_H

#include <stdbool.h>

typedef struct {
    char data[1024];
    int top;
} stack;

void push(stack *S, char x);
char pop(stack *S);
bool empty(stack *S);

void reverse(stack *S);

#endif
