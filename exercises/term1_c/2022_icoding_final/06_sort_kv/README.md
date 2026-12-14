# [193] 键值对数组排序（`sort_kv`）

- **套卷**：2022 iCoding 期末套卷（原题 #193）
- **题型**：B 类（iCoding 函数题）

## 题目描述

键值对结构体定义如下（已置于 `common.h`）：

```c
typedef struct {
    char key[30];  // 用字符串表示的键（无重复）
    int value;     // 对应的整数值
} pair;
```

请补全排序函数，利用冒泡排序法按照 `key` 的字典序对长度为 `n` 的数组 `kv` 进行升序排序：

```c
void sort_kv(pair kv[], int n);
```

## 样例（由 `harness.c` 驱动）

输入：
```text
5
pear 30
apple 100
pineapple 20
orange 80
durian 10
```

输出：
```text
(apple=>100)(durian=>10)(orange=>80)(pear=>30)(pineapple=>20)
```
