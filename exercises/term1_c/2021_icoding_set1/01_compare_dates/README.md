# [133] 比较日期

- **套卷**：2021 iCoding 套卷一（原题 #133）
- **题型**：A 类（标准 I/O 编程题）

## 题目描述

编写程序，提示用户输入两个日期（格式 `mm/dd/yy`），然后显示哪一个日期更早。

## 输入格式

程序需依次输出提示并从标准输入读取两个日期：
- 提示 1：`Enter first date (mm/dd/yy): `，读入 `m1/d1/y1`
- 提示 2：`Enter second date (mm/dd/yy): `，读入 `m2/d2/y2`

## 输出格式

在提示语后输出较早的日期：
`<m>/<d>/<y> is earlier than <m>/<d>/<y>`（末尾换行）。

## 数据范围

- 年份为 0~99 的两位数整数，月份 1~12，日期 1~31，保证两个输入日期不相等。

## 样例

输入：
```text
12/6/22
1/9/22
```

输出：
```text
Enter first date (mm/dd/yy): Enter second date (mm/dd/yy): 1/9/22 is earlier than 12/6/22
```
