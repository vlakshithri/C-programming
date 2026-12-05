#include <stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};

struct Student
{
    int roll;
    char name[30];
    struct Date dob;
};

int main()
{
    struct Student s = {101, "Ravi", {10, 5, 2007}};

    printf("Roll = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Date of Birth = %d/%d/%d",
           s.dob.day, s.dob.month, s.dob.year);

    return 0;
}