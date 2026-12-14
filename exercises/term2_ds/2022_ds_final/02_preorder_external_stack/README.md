# [大一下 #198] 不用递归的先序遍历（`preorder`）

- **学期/课程**：大一下 · 2022 级数据结构期末真题 #198
- **题型**：B 类（iCoding 数据结构函数题）

## 题目描述

利用已初始化的外部栈指针 `extern stack *S;` 及栈操作 `stack_empty`、`stack_push`、`stack_pop` 与结点访问函数 `visit(char)`（定义见 `common.h`），实现非递归先序遍历（注意处理空树）：

```c
void preorder(bitree tree);
```
