# [141] 链表-添加数据（`main` 函数）

- **套卷**：2021 iCoding 套卷一（原题 #141）
- **题型**：A 类（标准 I/O 编程题，已通过 `common.h` + `provided.c` 预提供 `struct node` 与 `add_list`）

## 题目描述

编写 `main` 函数，输入 3 个整数，调用 `add_list` 函数将这 3 个整数按顺序头插添加到链表中，每次添加后在屏幕上显示新添加结点的值。

## 输入格式

打印提示语 `Enter 3 integers: `，随后从标准输入读入 3 个整数。

## 输出格式

在提示语后分 3 行输出：
```text
(*first).value = <第1个数>
(*first).value = <第2个数>
(*first).value = <第3个数>
```

## 样例

输入：
```text
10 20 30
```

输出：
```text
Enter 3 integers: (*first).value = 10
(*first).value = 20
(*first).value = 30
```
