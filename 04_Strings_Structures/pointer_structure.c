#include <stdio.h>

struct Student
{
    int roll;
    int marks;
};

int main()
{
    struct Student s = {101, 95};
    struct Student *ptr;

    ptr = &s;

    printf("Roll Number = %d\n", ptr->roll);
    printf("Marks = %d", ptr->marks);

    return 0;
}