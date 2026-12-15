/*
 * 真题来源: 电子科大 大一下《数据结构》2021 级期末真题 #178 — 反转字符串
 * 题型: B 类（数据结构函数题 — 栈接口见 common.h，驱动见 harness.c）
 *
 * 任务:
 *   利用已初始化的栈 S 读入以 '.' 结尾的字符序列并倒序输出（不含 '.'），
 *   不使用递归也不定义额外数组。
 *
 * 函数原型:
 *   void reverse(stack *S);
 
 * 边界提示:
 *   仅输入 `'.'` 时不输出任何字符（驱动会补换行）；
 *   必须用 `int c = getchar();` 并同时判断 `c != '.' && c != EOF`，防止无点号输入死循环。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stdio.h>
#include "common.h"

void reverse(stack *S) {
#error TODO: 利用栈 S 读入至 '.' 为止并弹栈倒序输出（完成后删除本行）
}
