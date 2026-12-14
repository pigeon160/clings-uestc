# [大一下 #199] 哈希冲突（链地址法 `hashing`）

- **学期/课程**：大一下 · 2022 级数据结构期末真题 #199
- **题型**：B 类（iCoding 数据结构函数题）

## 题目描述

创建一个使用**链地址法（头插法）**解决冲突的哈希表（结构 `hashnode` 与表长宏 `#define P 13` 见 `common.h`）：

```c
void hashing(hashnode *ht[], int *keys, int n);
```

- `ht`：长度为 `P` 的链表头指针数组（已初始化为全 `NULL`）；
- `keys`：待散列的整数键值数组，长度为 `n`；
- 散列函数 $H(k) = ((k \bmod P) + P) \bmod P$，每次插入均采用**头插法**。
