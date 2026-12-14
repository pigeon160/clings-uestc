#ifndef DS1_03_MATRIX_GRAPH_H
#define DS1_03_MATRIX_GRAPH_H

#include <stdbool.h>

#define MAX_VERTEX_NUM 20

typedef int VertexType;

typedef enum {
    DG,
    UDG
} GraphType;

typedef struct {
    VertexType vertex[MAX_VERTEX_NUM];
    int arcs[MAX_VERTEX_NUM][MAX_VERTEX_NUM];
    int vexnum, arcnum;
    GraphType type;
} MatrixGraph;

int matrix_locate_vertex(MatrixGraph *MG, VertexType vex);
bool matrix_insert_vertex(MatrixGraph *G, VertexType v);
bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w);

#endif
