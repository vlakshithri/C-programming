#include <stdio.h>

int main()
{
    int n = 5, i = 1, sum = 0;

    while(i <= n)
    {
        sum = sum + i;
        i++;
    }

    printf("Sum = %d", sum);

    return 0;
}