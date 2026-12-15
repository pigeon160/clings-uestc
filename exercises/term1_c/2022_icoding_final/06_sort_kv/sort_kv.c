/*
 * 真题来源: 电子科大 C 语言 iCoding 往年真题 #193 — 键值对数组排序 (2022 期末套卷)
 * 题型: B 类（iCoding 函数题 — 仅需补全核心函数，结构体与驱动见 common.h / harness.c）
 *
 * 已知结构体（定义于 common.h）:
 *   typedef struct {
 *       char key[30];
 *       int value;
 *   } pair;
 *
 * 任务:
 *   利用冒泡排序法，按 key 的字典序（strcmp）对长度为 n 的数组 kv 进行升序排序。
 *
 * 函数原型:
 *   void sort_kv(pair kv[], int n);
 
 * 边界提示:
 *   `n = 0` 或 `n = 1` 时直接保持原样；
 *   区分大小写 ASCII 字典序（如 `'A' < 'a'`）。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <string.h>
#include "common.h"

void sort_kv(pair kv[], int n) {
#error TODO: 按 key 字典序升序排序 kv[0..n-1]（完成后删除本行）
}
