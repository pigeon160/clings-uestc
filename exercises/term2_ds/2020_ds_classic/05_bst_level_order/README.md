# [大一下 #162] 二叉排序树的层序遍历（`check_tree_level_visit`）

- **学期/课程**：大一下 · 数据结构（程算 II）经典真题 #162
- **题型**：B 类（iCoding 数据结构函数题）

## 题目描述

已知二叉树结点定义（见 `common.h`）：

```c
typedef struct node {
    int data;
    struct node *left, *right;
} node, *tree;
```

实现函数 `void check_tree_level_visit(int keys[], int n);`：
- 根据 `keys[0..n-1]` 的输入顺序构造一棵二叉排序树（BST）；
- 再按层次遍历顺序访问该树，并将访问结果原位写回 `keys` 数组（`1 <= n <= 100`）。

## 样例（由 `harness.c` 驱动）

输入：
```text
6
36 53 28 68 9 33
```

输出：
```text
36 28 53 9 33 68
```
