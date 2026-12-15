/*
 * 真题来源: 电子科大 大一下《数据结构》2021 级期末真题 #176 — 整除移除
 * 题型: B 类（数据结构函数题 — 结构体见 common.h，测试驱动见 harness.c）
 *
 * 任务:
 *   在 O(L->len) 时间、O(1) 空间内移除 L 中所有能被 f (f >= 2) 整除的元素。
 *   注意: 线性表可能为空，元素可能为 0 或负数！
 *
 * 函数原型:
 *   void remove_elem(list *L, unsigned f);
 
 * 边界提示:
 *   **C 语言类型陷阱**：`L->elem[i]` 为有符号 `int` 而 `f` 为 `unsigned`，直接写 `L->elem[i] % f` 会导致负数隐式转为巨大无符号数从而算错！务必强转 `(int)f` 后取模；
 *   `L->len == 0`（空表）或全部元素被删空时需正常工作。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include "common.h"

void remove_elem(list *L, unsigned f) {
#error TODO: 双指针原地移除能被 f 整除的元素并更新 L->len（完成后删除本行）
}
