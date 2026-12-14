# [212] 空气质量检测 / 雾霾天数（`count_qualified_days`）

- **套卷**：2023 iCoding 期末套卷（原题 #212）
- **题型**：B 类（iCoding 函数题）

## 题目描述

连续 `N` 天对成都的空气质量进行检测，每天的空气质量 `value` 为一个非负整数。给定空气质量阈值 `T`，当且仅当当日 **`value <= T`** 时认为空气质量合格。

请补全函数（函数内需用 `scanf` 读入 `n` 天的数据）：

```c
int count_qualified_days(int n, int T);
```

## 样例（由 `harness.c` 驱动）

输入：
```text
2
50
10 50
```

输出：
```text
2
```
