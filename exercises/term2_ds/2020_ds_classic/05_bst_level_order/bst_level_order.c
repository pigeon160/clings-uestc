/*
 * 真题来源: 电子科大 大一下《数据结构》iCoding 真题 #162 — 树的层序遍历 (BST)
 * 题型: B 类（数据结构函数题 — 结点定义见 common.h，驱动见 harness.c）
 *
 * 任务:
 *   按 keys[0..n-1] 顺序构造二叉排序树，再按层序遍历将结果写回 keys[0..n-1]。
 *
 * 函数原型:
 *   void check_tree_level_visit(int keys[], int n);
 *
 * 样例:
 *   [36, 53, 28, 68, 9, 33] -> [36, 28, 53, 9, 33, 68]
 
 * 边界提示:
 *   `n <= 0` 时直接返回；`n = 1` 时保持 `keys[0]` 不变；
 *   插入 BST 时建议使用动态分配并注意遍历后释放内存，避免内存泄漏。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stdlib.h>
#include "common.h"

void check_tree_level_visit(int keys[], int n) {
#error TODO: 根据 keys 构造 BST 并按层序遍历写回 keys（完成后删除本行）
}
