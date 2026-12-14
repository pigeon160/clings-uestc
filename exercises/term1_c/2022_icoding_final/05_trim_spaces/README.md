# [192] 去除字符串首尾的所有空格（`trim`）

- **套卷**：2022 iCoding 期末套卷（原题 #192）
- **题型**：B 类（iCoding 函数题）

## 题目描述

一个字符串的首尾可能存在多个无用的空格，例如 `"   this is    a   test.    "`。请去除其首尾所有空格，保留中间所有空格，将结果保存到目标字符串 `t` 中。

请补全函数：

```c
void trim(char *s, char *t);
```

## 样例（由 `harness.c` 驱动，输出外层带 `()` 便于观察空格）

输入：
```text
   this is    a   test.    
```

输出：
```text
(this is    a   test.)
```
