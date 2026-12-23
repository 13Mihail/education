#include <stdio.h>
#include "MyLibSort.h"
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int razmer, min, max, tip;
    printf("razmer, ot, do, tip: ");

    if (scanf("%d%d%d%d", &razmer, &min, &max, &tip) == 4)
    {
        if (razmer > 0)
        {
            int *arr = CreateArray(razmer, min, max, tip);
            if (arr)
            {
                int *arr_itog = (int *)malloc(razmer * sizeof(int));
                if (!arr_itog)
                {
                    free(arr);
                    return 0;
                }

                copy_array(arr_itog, arr, razmer);
                print_array(arr_itog, razmer);
                printf("\n");

                int v1, v2, v3, v4, v5;
                double time;
                printf("Viberite sortirovki (1 - da, 0 - net):\n");
                printf("1) prost : "); scanf("%d", &v1);
                printf("2) obmen : "); scanf("%d", &v2);
                printf("3) vstavk: "); scanf("%d", &v3);
                printf("4) vibor : "); scanf("%d", &v4);
                printf("5) slian : "); scanf("%d", &v5);

                int n_sorts = (v1 == 1) + (v2 == 1) + (v3 == 1) + (v4 == 1) + (v5 == 1);
                if (n_sorts > 0)
                {
                    struct Datasort *tabl = (struct Datasort*)malloc(n_sorts * sizeof(struct Datasort));
                    int ix = 0;

                    if (v1 == 1)
                    {
                        time = run_sort(1, razmer, arr_itog);
                        strcpy(tabl[ix].namesort, "prost");
                        tabl[ix].type = tip;
                        tabl[ix].size = razmer;
                        tabl[ix].time = time;
                        copy_array(arr_itog, arr, razmer);
                        ix += 1;
                    }
                    if (v2 == 1)
                    {
                        time = run_sort(2, razmer, arr_itog);
                        strcpy(tabl[ix].namesort, "obmen");
                        tabl[ix].type = tip;
                        tabl[ix].size = razmer;
                        tabl[ix].time = time;
                        copy_array(arr_itog, arr, razmer);
                        ix += 1;
                    }
                    if (v3 == 1)
                    {
                        time = run_sort(3, razmer, arr_itog);
                        strcpy(tabl[ix].namesort, "vstavk");
                        tabl[ix].type = tip;
                        tabl[ix].size = razmer;
                        tabl[ix].time = time;
                        copy_array(arr_itog, arr, razmer);
                        ix += 1;
                    }
                    if (v4 == 1)
                    {
                        time = run_sort(4, razmer, arr_itog);
                        strcpy(tabl[ix].namesort, "vibor");
                        tabl[ix].type = tip;
                        tabl[ix].size = razmer;
                        tabl[ix].time = time;
                        copy_array(arr_itog, arr, razmer);
                        ix += 1;
                    }
                    if (v5 == 1)
                    {
                        time = run_sort(5, razmer, arr_itog);
                        strcpy(tabl[ix].namesort, "slian");
                        tabl[ix].type = tip;
                        tabl[ix].size = razmer;
                        tabl[ix].time = time;
                        copy_array(arr_itog, arr, razmer);
                    }

                    int field;
                    printf("What field sort? ");
                    scanf("%d", &field);
                    Info_tab(n_sorts, field, tabl);
                    free(tabl);
                }

                free(arr_itog);
            }

            free(arr);
        }
    }

    return 0;
}

