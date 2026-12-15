/*
 * 真题来源: 电子科大 大一下《数据结构》2022 级期末真题 #197 — 保留线性表中偶数
 * 题型: B 类（数据结构函数题 — 结构体见 common.h，测试驱动见 harness.c）
 *
 * 任务:
 *   在线性表 L 中仅保留偶数（含 0 与负偶数），保持相对顺序并更新 L->len。
 *
 * 函数原型:
 *   void keep_even(list *L);
 
 * 边界提示:
 *   `0` 和负偶数（如 `-4`, `-2`）均属于偶数（`elem[i] % 2 == 0`），必须保留；
 *   全奇数或空表处理后 `L->len == 0`。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include "common.h"

void keep_even(list *L) {
#error TODO: 原地保留 L 中的所有偶数并更新 L->len（完成后删除本行）
}
