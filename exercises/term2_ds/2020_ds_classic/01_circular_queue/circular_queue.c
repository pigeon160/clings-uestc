/*
 * 真题来源: 电子科大 大一下《数据结构》iCoding 真题 #113 — 循环链表表示队列
 * 题型: B 类（数据结构函数题 — 结构体定义见 common.h，测试驱动见 harness.c）
 *
 * 题目描述:
 *   以带头结点的循环链表表示队列，仅设尾指针 *LQ（空队时 *LQ 指向头结点本身）。
 *   实现初始化、入队与出队三个操作。
 *
 * 函数原型:
 *   bool init_queue(LinkQueue *LQ);
 *   bool enter_queue(LinkQueue *LQ, ElemType x);
 *   bool leave_queue(LinkQueue *LQ, ElemType *x);
 
 * 边界提示:
 *   当队列中**最后一个元素出队**（即出队结点 `front == *LQ`）时，必须将 `*LQ` 复位指向头结点 `head`，否则下次入队/判空将访问悬空指针崩溃！
 *   支持连续出空后再重新入队复用；队空时 `leave_queue` 返回 `false`。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stdbool.h>
#include <stdlib.h>
#include "common.h"

bool init_queue(LinkQueue *LQ) {
#error TODO: 初始化带头结点的循环链队列（完成后删除本行）
}

bool enter_queue(LinkQueue *LQ, ElemType x) {
#error TODO: 将元素 x 插入队尾并更新尾指针 *LQ（完成后删除本行）
}

bool leave_queue(LinkQueue *LQ, ElemType *x) {
#error TODO: 队头出队并写入 *x，注意最后一个元素出队时复位 *LQ（完成后删除本行）
}
