/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #140 — 链表-增加头结点 (2021 套卷一)
 * 题型: B 类（iCoding 函数题 — 仅需补全核心函数，结构体与驱动见 common.h / harness.c）
 *
 * 已知结构体（定义于 common.h）:
 *   struct node {
 *       int value;
 *       struct node *next;
 *   };
 *
 * 任务:
 *   在链表 list 头部插入 value 为 n 的新结点，返回新的表头指针。
 *
 * 函数原型:
 *   struct node *add_list(struct node *list, int n);
 */

#include <stdio.h>
#include <stdlib.h>
#include "common.h"

struct node *add_list(struct node *list, int n) {
#error TODO: 分配新 struct node 结点并头插到 list，返回新结点指针（完成后删除本行）
}
