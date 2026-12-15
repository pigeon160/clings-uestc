/*
 * 真题来源: 电子科大 大一下《数据结构》iCoding 真题 #160 — 合并顺序表
 * 题型: B 类（数据结构函数题 — 结构与辅助函数见 common.h / harness.c）
 *
 * 任务:
 *   实现 initList, printList, inputData, merge 四个函数。
 *   约束: inputData 必须调用 read_num，printList 必须调用 print_num（驱动会校验调用次数）。
 *
 * 函数原型:
 *   void initList(SeqList *L);
 *   void printList(SeqList *L);
 *   void inputData(SeqList *L);
 *   void merge(SeqList *LA, SeqList *LB, SeqList *LC);
 
 * 边界提示:
 *   `LA`、`LB` 任一为空表（`last == -1`）或两者均为空表时，`LC->last` 应正确等于总元素数减 `1`；
 *   不可越过 `MAXSIZE (100)` 边界。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include "common.h"

void initList(SeqList *L) {
#error TODO: 初始化顺序表 last 为 -1（完成后删除本行）
}

void printList(SeqList *L) {
#error TODO: 调用 print_num("%d ", ...) 打印顺序表元素（完成后删除本行）
}

void inputData(SeqList *L) {
#error TODO: 调用 read_num 读入非负整数直到读到负数为止（完成后删除本行）
}

void merge(SeqList *LA, SeqList *LB, SeqList *LC) {
#error TODO: 合并非递减顺序表 LA 与 LB 到 LC，并正确更新 LC->last（完成后删除本行）
}
