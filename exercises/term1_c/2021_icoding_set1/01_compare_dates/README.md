# [大一上 #133] 比较日期 (A类)

- **所属课程**：大一上 · C 语言（程算 I）
- **题目 ID**：`s1_01_compare_dates`
- **作答方式**：A 类（标准 I/O 编程题：编辑 `compare_dates.c`）

## 题目描述

编写程序，提示用户输入两个日期（格式 `mm/dd/yy`），然后显示哪一个日期更早。

## 输入输出与实现要求

必须先原样输出两句提示语（英文半角括号，冒号后有一个空格，不换行）：
- `Enter first date (mm/dd/yy): `
- `Enter second date (mm/dd/yy): `
再输出 `<较早日期> is earlier than <较晚日期>\n`（日期按整数输出，不含前导零）。

## 边界与常见坑点

- 跨年比较优先于月份和日期（如 `1/1/00` 早于 `12/31/99`，因为 `0 < 99`）；
- 两个输入日期保证不相同。

## 测试样例

**样例 1**
- 输入：
```text
12/6/22
1/9/22
```
- 输出：
```text
Enter first date (mm/dd/yy): Enter second date (mm/dd/yy): 1/9/22 is earlier than 12/6/22
```

**样例 2**
- 输入：
```text
3/6/08
5/17/07
```
- 输出：
```text
Enter first date (mm/dd/yy): Enter second date (mm/dd/yy): 5/17/7 is earlier than 3/6/8
```

**样例 3**
- 输入：
```text
5/17/07
3/6/08
```
- 输出：
```text
Enter first date (mm/dd/yy): Enter second date (mm/dd/yy): 5/17/7 is earlier than 3/6/8
```
