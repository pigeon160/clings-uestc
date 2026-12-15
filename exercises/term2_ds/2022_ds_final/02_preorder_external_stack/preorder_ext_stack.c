/*
 * 真题来源: 电子科大 大一下《数据结构》2022 级期末真题 #198 — 不用递归的先序遍历
 * 题型: B 类（数据结构函数题 — 结构与外部栈接口见 common.h，驱动见 harness.c）
 *
 * 任务:
 *   利用已初始化的外部栈 S 与 visit(char) 实现非递归先序遍历。
 *   注意: tree 可能为 NULL（空树）！
 *
 * 函数原型:
 *   void preorder(bitree tree);
 
 * 边界提示:
 *   必须特判 `tree == NULL`（空树直接返回）；
 *   单结点、纯左斜树、纯右斜树均需正确输出先序字符序列。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stddef.h>
#include "common.h"

void preorder(bitree tree) {
#error TODO: 使用外部栈 S 实现二叉树非递归先序遍历（完成后删除本行）
}
