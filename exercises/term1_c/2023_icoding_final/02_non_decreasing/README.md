# [205] 线性表是否是非递减序列（`is_non_decreasing`）

- **套卷**：2023 iCoding 期末套卷（原题 #205）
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

判断线性表是否满足非递减序列（任意相邻两项后项不小于前项）。

请补全函数：

```c
int is_non_decreasing(list *lst);
```

- 若是非递减序列，返回 `1`（由驱动输出 `yes`）；
- 否则，函数内部按 `"%d %d\n"` 输出**第一个**违例的前后两项元素值，并返回 `0`。

## 样例（由 `harness.c` 驱动）

- 输入 `1` / `-3` → 输出 `yes`
- 输入 `10` / `1 1 3 5 5 4 6 6 8 9` → 输出 `5 4`
