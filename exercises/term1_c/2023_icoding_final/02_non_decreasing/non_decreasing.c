/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #205 — 线性表是否是非递减序列 (2023 期末套卷)
 * 题型: B 类（iCoding 函数题 — 仅需补全核心函数，结构体与驱动见 common.h / harness.c）
 *
 * 已知结构体（定义于 common.h）:
 *   #define CAPACITY 128
 *   typedef struct {
 *       int len;
 *       int data[CAPACITY];
 *   } list;
 *
 * 任务:
 *   判断线性表 lst 是否是非递减序列：
 *   - 是则返回 1；
 *   - 否则打印第一个违例的前后两项 ("%d %d\n") 并返回 0。
 *
 * 函数原型:
 *   int is_non_decreasing(list *lst);
 
 * 边界提示:
 *   存在多处违例时只打印**第一对**（如 `10 9 8` 输出 `10 9`）；
 *   `len <= 1`（单元素或空表）及相邻相等元素（如 `2 2 3`）均为非递减，返回 `1`。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stdio.h>
#include "common.h"

int is_non_decreasing(list *lst) {
#error TODO: 判断线性表是否非递减，违例时输出首对违例元素并返回 0（完成后删除本行）
}
