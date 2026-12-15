/*
 * 真题来源: 电子科大 大一下《数据结构》iCoding 真题 #163 — 线性探测法
 * 题型: B 类（数据结构函数题 — 测试驱动见 harness.c）
 *
 * 题目描述:
 *   创建长度为 13 的哈希表（空位为 0），使用 H(key) = key % 13 和线性探测法
 *   依次插入 arr[0..n-1]（正整数，n <= 13），最后按空格分隔打印全部 13 个单元并换行。
 *
 * 函数原型:
 *   void print_hash_array(int arr[], int n);
 
 * 边界提示:
 *   支持 `n < 13`（未填满的槽位保持 `0`）以及发生多次绕回（如 `12, 25, 38` 探测绕回下标 `0, 1`）的情况。
 */

#include <stdio.h>
#include <stdlib.h>

#define SIZE 13

void print_hash_array(int arr[], int n) {
#error TODO: 实现表长 13 的线性探测哈希插入并打印全部 13 个槽位（完成后删除本行）
}
