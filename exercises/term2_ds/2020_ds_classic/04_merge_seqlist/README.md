# [大一下 #160] 合并顺序表

- **学期/课程**：大一下 · 数据结构（程算 II）经典真题 #160
- **题型**：B 类（iCoding 数据结构多函数题）

## 题目描述

顺序表结构 `SeqList`（`MAXSIZE = 100`，`last` 为最后一个元素下标，空表为 `-1`）及辅助 I/O 函数 `print_num`、`read_num` 定义见 `common.h`。

请实现以下四个函数：
- `void initList(SeqList *L);` — 将 `L->last` 置为 `-1`；
- `void inputData(SeqList *L);` — **必须调用 `read_num`** 读入非负整数存入 `L`，遇负数停止；
- `void printList(SeqList *L);` — **必须调用 `print_num`** 输出顺序表所有元素（每个元素后带空格，如 `"%d "`）；
- `void merge(SeqList *LA, SeqList *LB, SeqList *LC);` — 合并两个非递减顺序表 `LA`、`LB` 至 `LC`（别忘设置 `LC->last`！）。

## 样例（由 `harness.c` 驱动）

输入：
```text
1 3 5 7 9 11 -1
2 4 6 8 10 -1
```

输出：
```text
1 2 3 4 5 6 7 8 9 10 11
```
