// Program to demonstrate different operators in C

#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    printf("----- Arithmetic Operators -----\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\n----- Relational Operators -----\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    // Logical Operators
    printf("\n----- Logical Operators -----\n");
    printf("(a > b) && (a != b) = %d\n", (a > b) && (a != b));
    printf("(a < b) || (a != b) = %d\n", (a < b) || (a != b));
    printf("!(a > b) = %d\n", !(a > b));

    // Assignment Operators
    printf("\n----- Assignment Operators -----\n");
    int c = 10;
    printf("Initial value of c = %d\n", c);

    c += 5;
    printf("After c += 5: %d\n", c);

    c -= 3;
    printf("After c -= 3: %d\n", c);

    c *= 2;
    printf("After c *= 2: %d\n", c);

    c /= 4;
    printf("After c /= 4: %d\n", c);

    // Increment and Decrement Operators
    printf("\n----- Increment/Decrement Operators -----\n");
    int x = 10;

    printf("Initial value of x = %d\n", x);
    printf("Pre-increment = %d\n", ++x);
    printf("Post-increment = %d\n", x++);
    printf("After post-increment = %d\n", x);
    printf("Pre-decrement = %d\n", --x);
    printf("Post-decrement = %d\n", x--);
    printf("After post-decrement = %d\n", x);

    // Bitwise Operators
    printf("\n----- Bitwise Operators -----\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    printf("~a = %d\n", ~a);

    return 0;
}
