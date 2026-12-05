#include <stdio.h>

int main()
{
    FILE *fp;

   
    fp = fopen("student.txt", "w");

  
    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    
    fprintf(fp, "Name: Lakshithri\n");
    fprintf(fp, "Roll Number: 101\n");
    fprintf(fp, "Branch: CSE");

    
    fclose(fp);

    printf("Data written successfully");

    return 0;
}