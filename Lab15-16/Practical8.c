// Program to demonstrate ternary operator and type casting

#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
    int max;

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("First Number = %d\n", a);
    printf("Second Number = %d\n", b);
    printf("Third Number = %d\n", c);

    printf("Maximum Number = %d\n", max);

    // Demonstrating type casting
    int num = 10;
    float value = 5.75;
    char ch = 'A';

    printf("\n----- Type Casting -----\n");

    // Converting int into float
    printf("Integer to Float = %.2f\n", (float)num);

    // Converting float into int
    printf("Float to Integer = %d\n", (int)value);

    // Converting char into int
    printf("Character to Integer = %d\n", (int)ch);

    // Converting int into char
    printf("Integer to Character = %c\n", (char)66);

    return 0;
}
