/*
 * [大一下 #201] 合并有序数组 merge_2in1 (B类)  [ds3_05_merge_sorted_arrays]
 *
 * [题目描述]
 *   将两个已升序排列的整型数组 a（长度 lena）和 b（长度 lenb）归并到数组 c 中，使 c 保持升序：
 *
 *   void merge_2in1(const int *a, int lena, const int *b, int lenb, int *c);
 *
 * [实现要求]
 *   将两个升序数组 a（长度 lena）和 b（长度 lenb）合并写入 c 中，使 c[0..lena+lenb-1] 保持升序。
 *
 * [边界与坑点]
 *   - lena == 0 或 lenb == 0（或两者均为空）时正确处理；
 *   - 含负数及重复元素时保持所有重复元素不丢失。
 *
 * [测试样例]
 *   输入:
 *     4
 *     1 3 5 7
 *     4
 *     2 4 6 8
 *   输出: 1 2 3 4 5 6 7 8
 */

void merge_2in1(const int *a, int lena, const int *b, int lenb, int *c) {
#error TODO: 使用双指针归并两个有序数组到 c（完成后删除本行）
}
