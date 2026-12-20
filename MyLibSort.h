#ifndef MYLIBSORT_H
#define MYLIBSORT_H

#include <stdlib.h>

enum TypeOderData
{
    ODERUP,   // 0 - по возрастанию
    ODERDOWN, // 1 - по убыванию
    RANDOM    // 2 - случайный
};

struct DataSort
{
    char nameSort[100];
    enum TypeOderData type;
    int size;
    double time;
};

void prost(int * sortData, int size);
void obmen(int * sortData, int size);
void vstavk(int * sortData, int size);
void vibor(int * sortData, int size);
void sort(int *mas1, int *masi, int left, int mid, int right);
void sl(int *a, int *it, int b, int e);
void sortsl(int * sortData, int size);

int* CreateDArray(int sizeArray, int rangeA, int rangeB, int typeArray);

void SortInfoTab(struct DataSort *tab, int *masIX, int size, int field);
void print_table(struct DataSort *tab, int *masIX, int size);

void print_array(int *arr, int n);
void copy_array(int *dst, int *src, int n);
void run_sort(int nomer, int razmer, int tip, int *arr, int *arr_itog,
              struct DataSort *tab, int *masIX, int *tabCount);

#endif 
