#include <stdio.h>

int main()
{
    int i = 1;

    repeat:
    printf("%d ", i);
    i++;

    if(i <= 5)
        goto repeat;

    return 0;
}