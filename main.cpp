#include <stdio.h>
#include "MyLibSort.h"
#include <stdlib.h>
#include <time.h>

int main()
{
    int razmer, min, max, tip;
    printf("razmer, ot, do, tip");

    if (scanf("%d%d%d%d", &razmer, &min, &max, &tip) == 4)
    {
        if (razmer > 0)
        {
            srand(time(NULL));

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
                printf("What sort? \n 1)prost \n 2)obmen \n 3)vstavk \n 4)vibor \n 5)slian \n premer:1 2 0 4 0(prost obmen vibor) \n");

                scanf("%d%d%d%d%d", &v1, &v2, &v3, &v4, &v5);

                if (v1 == 1)
                    run_sort(1, razmer, arr, arr_itog);

                if (v2 == 2)
                    run_sort(2, razmer, arr, arr_itog);

                if (v3 == 3)
                    run_sort(3, razmer, arr, arr_itog);

                if (v4 == 4)
                    run_sort(4, razmer, arr, arr_itog);

                if (v5 == 5)
                    run_sort(5, razmer, arr, arr_itog);

                free(arr_itog);
            }

            free(arr);
        }
    }

    return 0;
}
