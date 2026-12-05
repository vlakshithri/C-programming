#include <stdio.h>

int main()
{
    int a[3], b[3], c[6], i;

    printf("Enter 3 elements of first array:\n");

    for(i = 0; i < 3; i++)
    {
        scanf("%d", &a[i]);
        c[i] = a[i];
    }

    printf("Enter 3 elements of second array:\n");

    for(i = 0; i < 3; i++)
    {
        scanf("%d", &b[i]);
        c[i + 3] = b[i];
    }

    printf("Merged array:\n");

    for(i = 0; i < 6; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}