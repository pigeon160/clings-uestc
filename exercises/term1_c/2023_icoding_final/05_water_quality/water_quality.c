/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #208 — 水质达标天数统计 (2023 期末套卷)
 * 题型: B 类（iCoding 函数题 — 仅需补全核心函数，测试驱动见 harness.c）
 *
 * 题目描述:
 *   在 qualified 函数中依次读入 n 个整数（每天的水质值），统计并返回其中
 *   不小于阈值 t (value >= t) 的天数。
 *
 * 函数原型:
 *   int qualified(int n, int t);
 *
 * 数据范围:
 *   0 < n < 100, 100 <= t <= 200, 0 <= value <= 40000
 *
 * 样例:
 *   输入: 5 / 100 / 90 80 100 200 400 -> 输出: 3
 
 * 边界提示:
 *   恰好等于阈值 `t` 算达标；全部不达标返回 `0`。
 */

#include <stdio.h>

int qualified(int n, int t) {
#error TODO: 读入 n 天水质数据，统计并返回满足 value >= t 的天数（完成后删除本行）
}
