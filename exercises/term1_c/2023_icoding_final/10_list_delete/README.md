# [213] 线性表查找并删除元素（`del`）

- **套卷**：2023 iCoding 期末套卷（原题 #213）
- **题型**：B 类（iCoding 函数题）

## 题目描述

线性表结构体定义如下（已置于 `common.h`）：

```c
#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;
```

在无重复元素的线性表 `L` 中查找值为 `value` 的元素并将其删除，后续元素依次前移，`L->len` 减 1（若不存在则保持不变）。

请补全函数：

```c
void del(list *L, int value);
```

## 样例（由 `harness.c` 驱动）

输入：
```text
9
99 22 77 44 55 66 33 88 11
22
```

输出：
```text
99 77 44 55 66 33 88 11
```
