#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("Enter a string:\n");
    scanf("%s", str);

    printf("Length = %d", (int)strlen(str));

    return 0;
}