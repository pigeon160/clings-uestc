#ifndef DS1_04_MERGE_SEQLIST_H
#define DS1_04_MERGE_SEQLIST_H

#define MAXSIZE 100
#define OK 1
#define ERROR 0

typedef struct {
    int elem[MAXSIZE];
    int last;
} SeqList;

void print_num(char *format, int num);
void read_num(char *format, int *pnum);

void initList(SeqList *L);
void printList(SeqList *L);
void inputData(SeqList *L);
void merge(SeqList *LA, SeqList *LB, SeqList *LC);

#endif
