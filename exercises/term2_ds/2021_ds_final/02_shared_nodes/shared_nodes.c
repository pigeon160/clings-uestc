/*
 * 真题来源: 电子科大 大一下《数据结构》2021 级期末真题 #177 — 共享结点
 * 题型: B 类（数据结构函数题 — 结构体见 common.h，驱动见 harness.c）
 *
 * 任务:
 *   在 O(max(La->len, Lb->len)) 时间、O(1) 空间内返回两单链表 La 与 Lb 的共享结点数。
 *   注意: 共享指结点指针地址相同，而非 data 值相同！
 *
 * 函数原型:
 *   int list_shared(list *La, list *Lb);
 
 * 边界提示:
 *   任一链表为空（`head == NULL`）或两链表尾结点地址不同（不相交）时，返回 `0`；
 *   两个节点 `data` 完全相同但内存地址独立的链表，共享结点数应为 `0`；
 *   `La` 不一定比 `Lb` 长。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stddef.h>
#include "common.h"

int list_shared(list *La, list *Lb) {
#error TODO: 计算并返回单链表 La 与 Lb 的共享结点数量（完成后删除本行）
}
