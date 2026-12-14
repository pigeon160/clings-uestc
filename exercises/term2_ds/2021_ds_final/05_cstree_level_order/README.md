# [大一下 #180] 树的层序遍历（孩子-兄弟表示法 `layer`）

- **学期/课程**：大一下 · 2021 级数据结构期末真题 #180
- **题型**：B 类（iCoding 数据结构函数题）

## 题目描述

普通树采用**孩子-兄弟表示法**存储（见 `common.h`）：

![树结构示意](./img/180-1.png)
![孩子兄弟表示示意](./img/180-2.png)

利用已初始化的队列 `Q` 及接口 `queue_enter`、`queue_leave`、`queue_empty` 和 `visit(cstree node)`，实现普通树的层序遍历：

```c
void layer(cstree root, queue *Q);
```

- 空树则无任何输出；
- 上图示例树层序遍历输出为 `ABFGCDHE`。
