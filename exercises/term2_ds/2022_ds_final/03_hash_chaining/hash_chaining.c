/*
 * 真题来源: 电子科大 大一下《数据结构》2022 级期末真题 #199 — 哈希冲突 (链地址法)
 * 题型: B 类（数据结构函数题 — hashnode 与 P=13 定义见 common.h，驱动见 harness.c）
 *
 * 任务:
 *   将 keys[0..n-1] 用链地址法（头插法）插入长度为 P 的哈希表 ht 中。
 *
 * 函数原型:
 *   void hashing(hashnode *ht[], int *keys, int n);
 
 * 边界提示:
 *   注意参数 `n` 是 `keys` 的长度而非 `ht` 的长度；
 *   若包含负数键值，散列下标应写成 `((keys[i] % P) + P) % P` 防止负下标越界；
 *   同槽位冲突时新结点必须**头插**到 `ht[hashval]` 链表表头。
 *   完整结构体与可用接口详见同目录 README.md 与 common.h。
 */

#include <stdlib.h>
#include "common.h"

void hashing(hashnode *ht[], int *keys, int n) {
#error TODO: 逐个为 keys[i] 分配 hashnode 并按头插法插入 ht[hashval]（完成后删除本行）
}
