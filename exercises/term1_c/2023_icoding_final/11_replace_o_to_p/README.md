# [214] 容不得 O（`replace`）

- **套卷**：2023 iCoding 期末套卷（原题 #214）
- **题型**：B 类（iCoding 函数题）

## 题目描述

将字符串 `s` 中出现的大写字母 `'O'` 替换为大写字母 `'P'`（小写 `'o'` 不变），并输出替换后的字符串（末尾换行）。

> 要求：不使用 `<string.h>` 等字符串处理库函数。

函数原型：

```c
void replace(char *s);
```

## 样例（由 `harness.c` 驱动）

- 输入 `OOOoooPPP` → 输出 `PPPoooPPP`
- 输入 `OoO` → 输出 `PoP`
