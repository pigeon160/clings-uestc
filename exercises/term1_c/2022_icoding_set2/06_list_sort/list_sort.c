/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #171 — 链表-排序 (2022 套卷二)
 * 题型: B 类（iCoding 函数题 — 仅需补全核心函数，结构体与驱动见 common.h / harness.c）
 *
 * 已知结构体（定义于 common.h）:
 *   typedef struct node {
 *       int data;
 *       struct node *next;
 *   } node;
 *   typedef struct {
 *       node head;   // 哨兵头结点，首数据结点为 head.next
 *       int length;  // 有效数据结点个数
 *   } mlist;
 *
 * 任务:
 *   实现 void list_sort(mlist *L)，将链表中所有数据结点按 data 升序排列。
 *   当链表为空或仅有 1 个结点时直接返回。
 */

#include <stddef.h>
#include "common.h"

void list_sort(mlist *L) {
#error TODO: 对带头结点链表 L 按 data 升序排序（完成后删除本行）
}
