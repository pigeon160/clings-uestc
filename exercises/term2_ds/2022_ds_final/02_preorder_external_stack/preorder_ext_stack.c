/*
 * [大一下 #198] 非递归先序遍历 preorder (B类)  [ds3_02_preorder_ext_stack]
 *
 * [题目描述]
 *   利用已初始化的外部栈指针 extern stack *S; 及栈操作 stack_empty、stack_push、stack_pop
 *     与结点访问函数 visit(char)（定义见 common.h），实现非递归先序遍历（注意处理空树）：
 *
 *   void preorder(bitree tree);
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #include <stdbool.h>
 *
 *   typedef struct bitnode {
 *       char tag;
 *       struct bitnode *left, *right;
 *   } bitnode, *bitree;
 *
 *   typedef struct stack {
 *       bitree items[256];
 *       int top;
 *   } stack;
 *
 *   typedef stack stack_ptr;
 *
 *   void stack_init(stack_ptr *S);
 *   bool stack_empty(stack_ptr *S);
 *   void stack_push(stack_ptr *S, bitree item);
 *   bitree stack_pop(stack_ptr *S);
 *   extern void visit(char c);
 *   extern stack *S;
 *
 *   void preorder(bitree tree);
 *
 * [实现要求]
 *   使用已提供的外部栈指针 S 及 stack_init / stack_empty / stack_push / stack_pop
 *     实现非递归先序遍历，访问结点调用 visit(node->tag)。
 *   注意接口类型：stack_pop(S) 直接返回结点指针 bitree（而非通过输出参数返回）。
 *
 * [边界与坑点]
 *   - 必须特判 tree == NULL（空树直接返回）；
 *   - 单结点、纯左斜树、纯右斜树均需正确输出先序字符序列。
 *
 * [测试样例]
 *   输入: ABD##E##CF##G##
 *   输出: ABDECFG
 */

#include <stddef.h>
#include "common.h"

void preorder(bitree tree) {
#error TODO: 使用外部栈 S 实现二叉树非递归先序遍历（完成后删除本行）
}
