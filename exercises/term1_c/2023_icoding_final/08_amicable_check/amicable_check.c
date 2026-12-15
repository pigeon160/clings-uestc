/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #211 — 亲密数对判断 (2023 期末套卷)
 * 题型: B 类（iCoding 双函数题 — 仅需补全两个核心函数，测试驱动见 harness.c）
 *
 * 任务:
 *   1. int sum_of_factor(int x): 返回正整数 x 的所有真因子（小于 x）之和。
 *   2. void is_intimate(int m, int n): 若 m 和 n 互为亲密数对，输出 "%d %d\n", n, m；
 *      否则输出 "not\n"。
 *
 * 数据范围:
 *   0 < m, n <= 10000
 *
 * 样例:
 *   输入: 220 284 -> 输出: 284 220
 *   输入: 580 290 -> 输出: not
 
 * 边界提示:
 *   `1 1` 不是亲密数对（`sum_of_factor(1) == 0 != 1`），应输出 `not`；
 *   注意输出的是 `n m` 而不是 `m n`。
 */

#include <stdio.h>

int sum_of_factor(int x) {
#error TODO: 计算并返回 x 的所有真因子之和（完成后删除本行）
}

void is_intimate(int m, int n) {
#error TODO: 调用 sum_of_factor 判断 m 和 n 是否构成亲密数对并按格式输出（完成后删除本行）
}
