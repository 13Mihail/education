#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "MyLibSort.h"

void prost(int * sortData, int size)
{
    int tmp, i = 1;
    while (i != size)
    {
        if (sortData[i - 1] > sortData[i])
        {
            tmp = sortData[i];
            sortData[i] = sortData[i - 1];
            sortData[i - 1] = tmp;
            i = 1;
        }
        else
        {
            i += 1;
        }
    }
}

void obmen(int * sortData, int size)
{
    int k, i = 0, tmp;
    while (i != size - 1)
    {
        k = i;
        while (k >= 0 && sortData[k] > sortData[k + 1])
        {
            tmp = sortData[k];
            sortData[k] = sortData[k + 1];
            sortData[k + 1] = tmp;
            k = k - 1;
        }
        i = i + 1;
    }
}

void vstavk(int * sortData, int size)
{
    int i = 0, tmp, j;
    for (i; i < size - 1; i++)
    {
        j = i;
        tmp = sortData[i + 1];
        while (j >= 0 && sortData[j] > tmp)
        {
            sortData[j + 1] = sortData[j];
            j = j - 1;
        }
        sortData[j + 1] = tmp;
    }
}

void vibor(int * sortData, int size)
{
    int n = size - 1, g, i = 0, max = 0, tmp;
    for (g = 0; g <= n; g++)
    {
        while (i <= (n - g))
        {
            if (sortData[max] < sortData[i])
            {
                max = i;
            }
            i += 1;
        }
        tmp = sortData[n - g];
        sortData[n - g] = sortData[max];
        sortData[max] = tmp;
        max = 0;
        i = 0;
    }
}

void sort(int *mas1, int *masi, int left, int mid, int right)
{
    int i = left;
    int j = mid + 1;
    int p = left;

    while (i <= mid && j <= right)
    {
        if (mas1[i] <= mas1[j])
            masi[p++] = mas1[i++];
        else
            masi[p++] = mas1[j++];
    }

    while (i <= mid)
        masi[p++] = mas1[i++];

    while (j <= right)
        masi[p++] = mas1[j++];
}

void sl(int *a, int *it, int b, int e)
{
    if (b < e)
    {
        int c;
        c = (b + e) / 2;
        sl(a, it, b, c);
        sl(a, it, c + 1, e);
        sort(a, it, b, c, e);
        for (int i = b; i <= e; i++)
        {
            a[i] = it[i];
        }
    }
}

void sortsl(int * sortData, int size)
{
    int *mas_i = (int *)malloc(size * sizeof(*mas_i));
    if (mas_i)
    {
        sl(sortData, mas_i, 0, size - 1);
    }
    free(mas_i);
}

int* CreateDArray(int sizeArray, int rangeA, int rangeB, int typeArray)
{
    int razmer = sizeArray;
    int ot = rangeA;
    int dO = rangeB;
    int tip = typeArray;

    if (razmer <= 0 || dO < ot)
        return NULL;

    int *ptrmas = (int *)malloc(razmer * sizeof(*ptrmas));
    int t = 0;

    if (!ptrmas)
        return NULL;

    if (tip == ODERUP)
    {
        for (int i = 0; i < razmer; i++)
        {
            if (ot + t < dO)
            {
                ptrmas[i] = ot + t;
                t = t + 1;
            }
            else
            {
                t -= 1;
                ptrmas[i] = ot + t;
            }
        }
    }

    if (tip == ODERDOWN)
    {
        for (int i = 0; i < razmer; i++)
        {
            if (dO - t > ot)
            {
                ptrmas[i] = dO - t;
                t += 1;
            }
            else
            {
                t -= 1;
                ptrmas[i] = dO - t;
            }
        }
    }

    if (tip == RANDOM)
    {
        for (int i = 0; i < razmer; i++)
            ptrmas[i] = ot + rand() % (dO - ot + 1);
    }

    return ptrmas;
}

void SortInfoTab(struct DataSort *tab, int *masIX, int size, int field)
{
    for (int i = 0; i < size; i++)
        masIX[i] = i;

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size - 1; j++)
        {
            int sf = 0;
            int ix1 = masIX[j];
            int ix2 = masIX[j + 1];

            switch (field)
            {
            case 1:
                if (strcmp(tab[ix1].nameSort, tab[ix2].nameSort) > 0)
                    sf = 1;
                break;
            case 2:
                if (tab[ix1].type > tab[ix2].type)
                    sf = 1;
                break;
            case 3:
                if (tab[ix1].size > tab[ix2].size)
                    sf = 1;
                break;
            case 4:
                if (tab[ix1].time > tab[ix2].time)
                    sf = 1;
                break;
            }

            if (sf)
            {
                int tmp = masIX[j];
                masIX[j] = masIX[j + 1];
                masIX[j + 1] = tmp;
            }
        }
    }
}

void print_table(struct DataSort *tab, int *masIX, int size)
{
    printf("\nSortirovka | Tip      | Razmer   | Time (ms)\n");
    printf("---------------------------------------------\n");

    for (int i = 0; i < size; i++)
    {
        int idx = masIX[i];

        printf("%-10s | ", tab[idx].nameSort);

        if (tab[idx].type == ODERUP)
            printf("ODERUP   | ");
        else if (tab[idx].type == ODERDOWN)
            printf("ODERDOWN | ");
        else
            printf("RANDOM   | ");

        printf("%-8d | %.3f\n", tab[idx].size, tab[idx].time);
    }
}

void print_array(int *arr, int n)
{
    if (n <= 100)
    {
        for (int i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
    }
}

void copy_array(int *dst, int *src, int n)
{
    for (int i = 0; i < n; i++)
    {
        dst[i] = src[i];
    }
}

void run_sort(int nomer, int razmer, int tip, int *arr, int *arr_itog,
              struct DataSort *tab, int *masIX, int *tabCount)
{
    clock_t start = clock();
    char name[100] = "";

    if (nomer == 1)
    {
        prost(arr_itog, razmer);
        strcpy(name, "prost");
    }
    else if (nomer == 2)
    {
        obmen(arr_itog, razmer);
        strcpy(name, "obmen");
    }
    else if (nomer == 3)
    {
        vstavk(arr_itog, razmer);
        strcpy(name, "vstavk");
    }
    else if (nomer == 4)
    {
        vibor(arr_itog, razmer);
        strcpy(name, "vibor");
    }
    else if (nomer == 5)
    {
        sortsl(arr_itog, razmer);
        strcpy(name, "sortsl");
    }

    clock_t end = clock();

    print_array(arr_itog, razmer);

    double elapsed_ms = (double)(end - start) * 1000.0 / CLOCKS_PER_SEC;
    printf("\n Time %s: %.3f ms \n", name, elapsed_ms);

    if (*tabCount < 100)
    {
        strcpy(tab[*tabCount].nameSort, name);
        tab[*tabCount].type = (enum TypeOderData)tip;
        tab[*tabCount].size = razmer;
        tab[*tabCount].time = elapsed_ms;
        masIX[*tabCount] = *tabCount;
        *tabCount += 1;
    }

    copy_array(arr_itog, arr, razmer);
}
