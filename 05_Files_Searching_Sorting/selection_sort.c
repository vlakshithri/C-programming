#include <stdio.h>

int main()
{
    int a[5] = {50, 20, 40, 10, 30};
    int i, j, min, temp;

    // Selection sort
    for(i = 0; i < 5 - 1; i++)
    {
        min = i;

        for(j = i + 1; j < 5; j++)
        {
            if(a[j] < a[min])
            {
                min = j;
            }
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Sorted array:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}