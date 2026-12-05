#include <stdio.h>

int main()
{
    FILE *fp;
    int count = 0;
    int ch;

    fp = fopen("student.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    
    while((ch = fgetc(fp)) != EOF)
    {
        count++;
    }

    fclose(fp);

    printf("Total characters = %d", count);

    return 0;
}