/*
 * 真题来源: 电子科大 大一下《数据结构》iCoding 真题 #120 — 非递归先序遍历
 * 题型: B 类（数据结构函数题 — 二叉树与栈接口定义见 common.h，驱动见 harness.c）
 *
 * 任务:
 *   利用提供的栈接口实现非递归先序遍历，对每个访问的结点调用 visit_node(node)。
 *   注意正确处理空树 (root == NULL)！
 *
 * 函数原型:
 *   void pre_order(BiTree root);
 
 * 边界提示:
 *   **必须特判 `root == NULL` 空树情况**，直接返回，切勿将 `NULL` 压栈后解引用；
 *   栈容量为 `Stack_Size (50)`，请使用局部变量 `Stack S; init_stack(&S);` 初始化，切勿使用未分配内存的野指针 `Stack *S`。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stdlib.h>
#include "common.h"

void pre_order(BiTree root) {
#error TODO: 使用栈接口实现非递归先序遍历并调用 visit_node（完成后删除本行）
}
