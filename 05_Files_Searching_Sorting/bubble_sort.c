#include <stdio.h>

int main()
{
    int a[5] = {50, 20, 40, 10, 30};
    int i, j, temp;

    // Bubble sort
    for(i = 0; i < 5 - 1; i++)
    {
        for(j = 0; j < 5 - i - 1; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Sorted array:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}