#include <stdio.h>
#include <string.h>

struct Student
{
    int roll;
    char name[50];
};

int main()
{
    struct Student s;

    
    printf("Enter roll number:\n");
    scanf("%d", &s.roll);

    printf("Enter student name:\n");
    scanf("%s", s.name);

   
    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", s.roll);
    printf("Name = %s\n", s.name);

   
    printf("Name Length = %d", (int)strlen(s.name));

    return 0;
}