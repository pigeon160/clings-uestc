/*
 * 真题来源: 电子科大 大一下《数据结构》2021 级期末真题 #180 — 树的层序遍历 (孩子-兄弟)
 * 题型: B 类（数据结构函数题 — 结构与队列接口见 common.h，驱动见 harness.c）
 *
 * 任务:
 *   对孩子-兄弟表示法存储的树 root 进行层次遍历，调用 visit(node) 访问每个结点。
 *   提示: 对每个出队结点，应将其 first 及该层所有 sibling 孩子依次入队！
 *
 * 函数原型:
 *   void layer(cstree root, queue *Q);
 
 * 边界提示:
 *   空树 `root == NULL` 直接返回，不做任何输出；
 *   单个根结点、单链树、以及根有多个兄弟孩子（星形树）均需正确遍历。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stddef.h>
#include "common.h"

void layer(cstree root, queue *Q) {
#error TODO: 使用队列 Q 实现孩子-兄弟树的层次遍历（完成后删除本行）
}
