# [大一下 #113] 循环链表表示队列

- **学期/课程**：大一下 · 数据结构（程算 II）经典真题 #113
- **题型**：B 类（iCoding 数据结构函数题）

## 题目描述

假设以**带头结点的循环链表**表示队列，并且**只设一个指针指向队尾元素结点**（不设头指针），结构体定义见 `common.h`：

```c
typedef int ElemType;

typedef struct _QueueNode {
    ElemType data;
    struct _QueueNode *next;
} LinkQueueNode, *LinkQueue;
```

请完成以下三个函数：
1. `bool init_queue(LinkQueue *LQ);` — 初始化队列，成功返回 `true`，失败返回 `false`；
2. `bool enter_queue(LinkQueue *LQ, ElemType x);` — 元素 `x` 入队，成功返回 `true`；
3. `bool leave_queue(LinkQueue *LQ, ElemType *x);` — 队头元素出队并写入 `*x`，队空返回 `false`。

## 样例（由 `harness.c` 驱动）

支持操作序列 `E <val>`（入队）与 `L`（出队）：
输入：
```text
5
E 10
E 20
L
L
L
```
输出：
```text
10
20
EMPTY
```
