# [大一下 #127] 邻接矩阵基本操作

- **学期/课程**：大一下 · 数据结构（程算 II）经典真题 #127
- **题型**：B 类（iCoding 数据结构函数题）

## 题目描述

在邻接矩阵存储结构 `MatrixGraph`（定义见 `common.h`，`MAX_VERTEX_NUM = 20`）上实现顶点插入与边插入两个操作（辅助函数 `matrix_locate_vertex` 已由驱动提供）：

```c
bool matrix_insert_vertex(MatrixGraph *G, VertexType v);
bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w);
```

- 插入成功返回 `true`；
- 若顶点数组已满、顶点已存在、插入边时顶点不存在或边已存在，返回 `false`；
- 无向图 `UDG` 需对称设置 `arcs[vi][wi] = arcs[wi][vi] = 1`，`arcnum` 仅加 1。
