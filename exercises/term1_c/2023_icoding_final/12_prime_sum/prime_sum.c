/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #215 — 区间之内的质数之和 (2023 期末套卷)
 * 题型: B 类（iCoding 双函数题 — 仅需补全两个核心函数，测试驱动见 harness.c）
 *
 * 任务:
 *   1. int is_prime(int num): 若 num 为质数返回 1，否则返回 0（注意 1 和 <=0 非质数）。
 *   2. int prime_sum(int a, int b): 返回闭区间 [a, b] 内所有质数之和。
 *
 * 数据范围:
 *   1 <= a <= b <= 10000
 *
 * 样例:
 *   prime_sum(1, 50) == 328
 
 * 边界提示:
 *   **`1`、`0` 和负数均不是质数**（`is_prime` 返回 `0`）；`2` 是最小质数；
 *   区间 `[1, 1]` 或无质数区间（如 `[14, 16]`）返回 `0`。
 */

#include <math.h>

int is_prime(int num) {
#error TODO: 判断 num 是否为质数，是返回 1，否返回 0（完成后删除本行）
}

int prime_sum(int a, int b) {
#error TODO: 调用 is_prime 计算并返回区间 [a, b] 内所有质数之和（完成后删除本行）
}
