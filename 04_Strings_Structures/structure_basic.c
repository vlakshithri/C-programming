#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    int marks;
};

int main()
{
    struct Student s = {101, "Lakshithri", 95};

    printf("Student Details\n");
    printf("Roll Number = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Marks = %d\n", s.marks);

    return 0;
}