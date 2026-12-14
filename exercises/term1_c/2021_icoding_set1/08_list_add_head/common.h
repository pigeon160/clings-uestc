#ifndef LIST_ADD_HEAD_COMMON_H
#define LIST_ADD_HEAD_COMMON_H

struct node {
    int value;
    struct node *next;
};

struct node *add_list(struct node *list, int n);

#endif
