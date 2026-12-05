#include <stdio.h>

int main()
{
    int n = 1234, rem, rev = 0;

    do
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    while(n != 0);

    printf("Reverse = %d", rev);

    return 0;
}