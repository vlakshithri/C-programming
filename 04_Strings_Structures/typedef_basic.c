#include <stdio.h>

typedef struct Student
{
    int roll;
    char name[30];
} Student;

int main()
{
    Student s = {101, "Ravi"};

    printf("Roll Number = %d\n", s.roll);
    printf("Name = %s", s.name);

    return 0;
}