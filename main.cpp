#include <stdio.h>
#include "MyLibSort.h"
#include <stdlib.h>
#include <time.h>

int main()
{
    struct DataSort InfoTab[100];
    int oderIX[100] = {0};
    int tabCount = 0;

    int razmer, min, max, tip;
    printf("razmer, ot, do, tip (0-vozrastanie, 1-ybivanie, 2-random): ");

    if (scanf("%d%d%d%d", &razmer, &min, &max, &tip) == 4)
    {
        if (razmer > 0)
        {
            srand(time(NULL));

            int *arr = CreateDArray(razmer, min, max, tip);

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
                printf("What sort? \n 1)prost \n 2)obmen \n 3)vstavk \n 4)vibor \n 5)slian \n premer:1 2 0 4 0(prost obmen vibor) \n");

                scanf("%d%d%d%d%d", &v1, &v2, &v3, &v4, &v5);

                if (v1 == 1)
                    run_sort(1, razmer, tip, arr, arr_itog, InfoTab, oderIX, &tabCount);

                if (v2 == 2)
                    run_sort(2, razmer, tip, arr, arr_itog, InfoTab, oderIX, &tabCount);

                if (v3 == 3)
                    run_sort(3, razmer, tip, arr, arr_itog, InfoTab, oderIX, &tabCount);

                if (v4 == 4)
                    run_sort(4, razmer, tip, arr, arr_itog, InfoTab, oderIX, &tabCount);

                if (v5 == 5)
                    run_sort(5, razmer, tip, arr, arr_itog, InfoTab, oderIX, &tabCount);

                if (tabCount > 0)
                {
                    int field;
                    printf("\nsort table by field (1-name, 2-type, 3-size, 4-time): ");
                    scanf("%d", &field);
                    SortInfoTab(InfoTab, oderIX, tabCount, field);
                    print_table(InfoTab, oderIX, tabCount);
                }

                free(arr_itog);
            }

            free(arr);
        }
    }

    return 0;
}
