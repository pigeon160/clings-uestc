#ifndef DS1_05_BST_LEVEL_ORDER_H
#define DS1_05_BST_LEVEL_ORDER_H

typedef struct node {
    int data;
    struct node *left, *right;
} node, *tree;

void check_tree_level_visit(int keys[], int n);

#endif
