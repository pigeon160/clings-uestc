#ifndef DS2_04_MIRROR_BTREE_H
#define DS2_04_MIRROR_BTREE_H

typedef struct _btree_node {
    char tag;
    struct _btree_node *left, *right;
} btree_node, *btree;

btree mirror(btree tree);

#endif
