# [211] 亲密数对判断（`sum_of_factor` & `is_intimate`）

- **套卷**：2023 iCoding 期末套卷（原题 #211）
- **题型**：B 类（iCoding 双函数题）

## 题目描述

若正整数 `m` 的真因子之和等于 `n`，且 `n` 的真因子之和等于 `m`，则 `m` 和 `n` 构成亲密数对。

请补全以下两个函数：

```c
int sum_of_factor(int x);
void is_intimate(int m, int n);
```

- `sum_of_factor(x)`：返回正整数 `x` 的所有真因子之和；
- `is_intimate(m, n)`：若 `m` 与 `n` 构成亲密数对，输出 `n m`（用空格隔开并换行）；否则输出 `not` 并换行。

## 样例（由 `harness.c` 驱动）

- 输入 `220 284` → 输出 `284 220`
- 输入 `580 290` → 输出 `not`
