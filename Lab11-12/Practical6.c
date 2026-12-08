// Program to demonstrate data types and type modifiers

#include <stdio.h>

int main()
{
    // Declaring different data types
    int a = 10;
    float b = 5.5;
    double c = 12.5678;
    char ch = 'A';

    // Declaring variables with type modifiers
    short int x = 20;
    long int y = 100000;
    unsigned int z = 50;

    // Printing values
    printf("Different Data Types:\n");
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %.4lf\n", c);
    printf("Character = %c\n", ch);

    // Printing sizes using sizeof()
    printf("\nSize of Data Types:\n");
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu byte\n", sizeof(ch));

    // Printing sizes of modified data types
    printf("\nType Modifiers:\n");
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));

    // Performing arithmetic operations
    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + 20);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 2);
    printf("Division = %d\n", a / 2);

    return 0;
}
