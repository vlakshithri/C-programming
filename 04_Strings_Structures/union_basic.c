#include <stdio.h>

union Data
{
    int number;
    float value;
    char letter;
};

int main()
{
    union Data d;

    d.number = 100;
    printf("Integer = %d\n", d.number);

    d.value = 25.5;
    printf("Float = %.1f\n", d.value);

    d.letter = 'A';
    printf("Character = %c\n", d.letter);

    return 0;
}