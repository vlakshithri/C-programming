#include <stdio.h>

enum Week
{
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY
};

int main()
{
    enum Week day;

    day = WEDNESDAY;

    printf("Day Number = %d", day);

    return 0;
}