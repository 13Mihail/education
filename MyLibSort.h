#ifndef MYLIBSORT_H
#define MYLIBSORT_H

#include <stddef.h>

enum TypeOderData
{
    ODERUP,   // по возрастанию
    ODERDOWN, // по убыванию
    RANDOM    // случайный
};

struct Datasort
{
    char namesort[100];
    enum TypeOderData type;
    int size;
    double time;
};


void prost(int n, int* mas);
void obmen(int n, int* mas);
void vstavk(int n, int* mas);
void vibor(int razmer, int* m);
void sort(int *mas1, int *masi, int left, int mid, int right);
void sl(int *a, int *it, int b, int e);
void sortsl(int n, int* mas);


int* CreateArray(size_t razmer, int ot, int dO, int tip);
void print_array(int *arr, int n);
void copy_array(int *dst, int *src, int n);
double run_sort(int nomer, int razmer, int *arr_itog);

void sort_tab(struct Datasort **mas_index, int size, int field);
void Info_tab(int n, int field, struct Datasort *tabl);


#endif 
