#ifndef MYLIBSORT_H
#define MYLIBSORT_H
#include <stdlib.h>
int prost(int n, int* mas);
int obmen(int n, int* mas);
int vstavk(int n, int* mas);
int vibor(int razmer, int* m);
void sort(int *mas1, int *masi, int left, int mid, int right);
void sl(int *a, int *it, int b, int e);
int sortsl(int n, int* mas);
int* CreateArray(size_t razmer, int ot, int dO, int tip);
void print_array(int *arr, int n);
void copy_array(int *dst, int *src, int n);
void run_sort(int nomer, int razmer, int *arr, int *arr_itog);
#endif // MYLIBSORT_H
