#include <stdio.h>

int main()
{
    char names[5][20] = {
        "Ravi",
        "Lakshmi",
        "Arun",
        "Sita",
        "Kiran"
    };

    int i;

    printf("Names are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%s\n", names[i]);
    }

    return 0;
}