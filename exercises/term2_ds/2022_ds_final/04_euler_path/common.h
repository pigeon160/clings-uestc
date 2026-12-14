#ifndef DS3_04_EULER_PATH_H
#define DS3_04_EULER_PATH_H

#include <stdbool.h>

#define MAX_VEX 32

typedef struct {
    int arcs[MAX_VEX][MAX_VEX];
    int vexnum;
    int arcnum;
} adjmatrix;

bool if_eulerpath(adjmatrix *G);

#endif
