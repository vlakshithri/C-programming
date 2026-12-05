#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    int marks;
};

int main()
{
    struct Student s;

    printf("Enter roll number:\n");
    scanf("%d", &s.roll);

    printf("Enter name:\n");
    scanf("%s", s.name);

    printf("Enter marks:\n");
    scanf("%d", &s.marks);

    printf("\nStudent Details\n");
    printf("Roll = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Marks = %d\n", s.marks);

    return 0;
}