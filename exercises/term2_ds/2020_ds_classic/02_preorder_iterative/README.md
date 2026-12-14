# [大一下 #120] 非递归先序遍历（`pre_order`）

- **学期/课程**：大一下 · 数据结构（程算 II）经典真题 #120
- **题型**：B 类（iCoding 数据结构函数题）

## 题目描述

已知二叉树按二叉链表存储（见 `common.h`），利用给定的顺序栈操作接口（`init_stack`、`push`、`pop`、`top`、`is_empty`）实现非递归先序遍历，访问结点时调用 `visit_node(BiTNode *node)`：

```c
void pre_order(BiTree root);
```

## 样例（由 `harness.c` 驱动，输入按带空标记 `-1` 的先序扩展序列建树）

输入：
```text
1 2 4 -1 -1 5 -1 -1 3 -1 6 -1 -1
```

输出：
```text
1 2 4 5 3 6
```
