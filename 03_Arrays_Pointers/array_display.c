#include <stdio.h>

int main()
{
    int a[5], i, sum = 0;
    int *ptr;

   
    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

  
    ptr = a;

    
    printf("\nArray elements are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(ptr + i));
        sum = sum + *(ptr + i);
    }

    
    printf("\nSum = %d", sum);

    return 0;
}