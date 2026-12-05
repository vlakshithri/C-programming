#include <stdio.h>

int main()
{
    int a[5], i, sum = 0, average;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    average = sum / 5;

    printf("Average = %d", average);

    return 0;
}