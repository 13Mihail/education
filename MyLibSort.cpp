#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//Задание 1
int prost(int n, int* mas)
{
    int tmp, i = 1;
    while (i != n)
    {
        if (mas[i - 1] > mas[i])
        {
            tmp = mas[i];
            mas[i] = mas[i - 1];
            mas[i - 1] = tmp;
            i = 1;
        }
        else
        {
            i += 1;
        }
    }
    return 0;
}

//Задание 2
int obmen(int n, int* mas)
{
    int k, i = 0, tmp, l;
    while (i != n - 1)
    {
        k = i;
        while (k >= 0 && mas[k] > mas[k + 1])
        {
            tmp = mas[k];
            mas[k] = mas[k + 1];
            mas[k + 1] = tmp;
            k = k - 1;
        }
        i = i + 1;
    }

    return 0;
}

//Задание 3
int vstavk(int n, int* mas)
{
    int i = 0, tmp, j;
    for (i; i < n - 1; i++)
    {
        j = i;
        tmp = mas[i + 1];
        while (j >= 0 && mas[j] > tmp)
        {
            mas[j + 1] = mas[j];
            j = j - 1;
        }
        mas[j + 1] = tmp;
    }
    return 0;
}

//Задание 4
int vibor(int razmer, int* m)
{
    int n = razmer - 1, g, i = 0, max = 0, tmp;
    for (g = 0; g <= n; g++)
    {
        while (i <= (n - g))
        {
            if (m[max] < m[i])
            {
                max = i;
            }
            i += 1;
        }
        tmp = m[n - g];
        m[n - g] = m[max];
        m[max] = tmp;
        max = 0;
        i = 0;
    }
    return 0;
}

//Задание 5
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

int sortsl(int n, int* mas)
{
    int *mas_i =(int *) malloc(n * sizeof(*mas_i));
    if (mas_i)
    {
        sl(mas, mas_i, 0, n - 1);
    }
    free(mas_i);
    return 0;
}


int* CreateArray(size_t razmer, int ot, int dO, int tip)
{
    if (razmer == 0 || dO < ot)
        return NULL;

    int *ptrmas = (int *) malloc(razmer * sizeof(*ptrmas));
    int t = 0;

    if (!ptrmas)
        return NULL;

    if (tip == 1)
    {
        for (size_t i = 0; i < razmer; i++)
            ptrmas[i] = ot + rand() % (dO - ot + 1);
    }

    if (tip == 2)
    {
        for (size_t i = 0; i < razmer; i++)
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

    if (tip == 3)
    {
        for (size_t i = 0; i < razmer; i++)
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

    return ptrmas;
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

void run_sort(int nomer, int razmer, int *arr, int *arr_itog)
{
    clock_t start = clock();
    int ysp = 0;

    if (nomer == 1)
        ysp = prost(razmer, arr_itog);
    else if (nomer == 2)
        ysp = obmen(razmer, arr_itog);
    else if (nomer == 3)
        ysp = vstavk(razmer, arr_itog);
    else if (nomer == 4)
        ysp = vibor(razmer, arr_itog);
    else if (nomer == 5)
        ysp = sortsl(razmer, arr_itog);

    clock_t end = clock();

    if (!ysp)
    {
        print_array(arr_itog, razmer);

        double elapsed_ms = (double)(end - start) * 1000.0 / CLOCKS_PER_SEC;
        if (nomer == 1)
            printf("\n Time prost: %.3f ms \n", elapsed_ms);
        else if (nomer == 2)
            printf("\n Time obmen: %.3f ms \n", elapsed_ms);
        else if (nomer == 3)
            printf("\n Time vstavk: %.3f ms \n", elapsed_ms);
        else if (nomer == 4)
            printf("\n Time vibor: %.3f ms \n", elapsed_ms);
        else if (nomer == 5)
            printf("\n Time sortsl: %.3f ms \n", elapsed_ms);

        copy_array(arr_itog, arr, razmer);
    }
}
