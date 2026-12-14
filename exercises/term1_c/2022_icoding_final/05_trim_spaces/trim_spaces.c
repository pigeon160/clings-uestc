/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #192 — 去除字符串首尾的所有空格 (2022 期末套卷)
 * 题型: B 类（iCoding 函数题 — 仅需补全核心函数，测试驱动见 harness.c）
 *
 * 题目描述:
 *   去除字符串 s 首尾的所有空格字符 ' '，原样保留中间空格，结果写入 t 并以 '\0' 结尾。
 *   同时应安全处理空串与全空格字符串（此时结果为空串 ""）。
 *
 * 函数原型:
 *   void trim(char *s, char *t);
 *
 * 样例（通过 harness.c 运行）:
 *   输入: "   this is    a   test.    "
 *   输出: "(this is    a   test.)"
 */

#include <string.h>

void trim(char *s, char *t) {
#error TODO: 去除 s 首尾空格并将结果写入 t（完成后删除本行）
}
