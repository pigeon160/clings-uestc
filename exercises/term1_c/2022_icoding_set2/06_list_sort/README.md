# [171] 链表-排序（`list_sort`）

- **套卷**：2022 iCoding 套卷二（原题 #171）
- **题型**：B 类（iCoding 函数题）

## 题目描述

有带头结点链表类型定义如下（已置于 `common.h`）：

```c
typedef struct node { // 链表结点类型定义
    int data;
    struct node *next;
} node;

typedef struct {      // 采用头结点模式的链表类型定义
    node head;        // 哨兵头结点（不存储有效数据，首数据结点为 head.next）
    int length;       // 链表长度（有效数据结点数量）
} mlist;
```

请采用排序算法（如冒泡排序）对链表进行升序排序，完成 `void list_sort(mlist *L)` 函数。

## 提示

1. 当链表没有结点（`length == 0`）或只有 1 个结点（`length == 1`）时无须排序。
2. 对于数据 `23 65 98 15 49 22 31 70 68 84`，排序后结果为 `15 22 23 31 49 65 68 70 84 98`。
