/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #213 — 线性表查找并删除元素 (2023 期末套卷)
 * 题型: B 类（iCoding 函数题 — 仅需补全核心函数，结构体与驱动见 common.h / harness.c）
 *
 * 已知结构体（定义于 common.h）:
 *   #define CAPACITY 128
 *   typedef struct {
 *       int len;
 *       int data[CAPACITY];
 *   } list;
 *
 * 任务:
 *   在 L 中查找值为 value 的元素并删除，后续元素前移一位且 L->len 减 1。
 *   若不存在该值则不修改线性表。
 *
 * 函数原型:
 *   void del(list *L, int value);
 
 * 边界提示:
 *   若 `value` 不存在于 `L` 中（或 `L` 为空），保持原表不变直接返回；
 *   删除第一个元素、最后一个元素、唯一元素（删完 `L->len == 0`）均需正常。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stddef.h>
#include "common.h"

void del(list *L, int value) {
#error TODO: 在线性表 L 中查找并删除值为 value 的元素（完成后删除本行）
}
