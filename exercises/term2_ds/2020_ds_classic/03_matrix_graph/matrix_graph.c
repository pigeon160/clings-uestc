/*
 * 真题来源: 电子科大 大一下《数据结构》iCoding 真题 #127 — 邻接矩阵
 * 题型: B 类（数据结构函数题 — 结构与定位函数见 common.h / harness.c）
 *
 * 任务:
 *   实现 matrix_insert_vertex 与 matrix_insert_arc，支持有向图 DG 与无向图 UDG。
 *
 * 函数原型:
 *   bool matrix_insert_vertex(MatrixGraph *G, VertexType v);
 *   bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w);
 */

#include <stdbool.h>
#include "common.h"

bool matrix_insert_vertex(MatrixGraph *G, VertexType v) {
#error TODO: 插入新顶点 v，若已满或已存在返回 false（完成后删除本行）
}

bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w) {
#error TODO: 插入边 (v, w)，注意区分 DG 与 UDG（完成后删除本行）
}
