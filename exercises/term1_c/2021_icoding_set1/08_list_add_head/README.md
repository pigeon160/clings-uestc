# [140] 链表-增加头结点（`add_list`）

- **套卷**：2021 iCoding 套卷一（原题 #140）
- **题型**：B 类（iCoding 函数题）

## 题目描述

链表结点定义如下（已置于 `common.h`）：

```c
struct node {
    int value;
    struct node *next;
};
```

编写函数，通过 `list` 传入链表首结点指针，在链表头部插入 `value` 域为 `n` 的新结点，并返回新结点的指针：

```c
struct node *add_list(struct node *list, int n);
```

## 样例（通过 `harness.c` 运行）

输入（先输入结点个数 `k`，再依次头插 `k` 个整数）：
```text
3
10 20 30
```

输出（从表头到表尾遍历输出）：
```text
30 20 10
```
