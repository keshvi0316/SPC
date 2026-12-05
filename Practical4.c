// Program to demonstrate variables and constants

#include <stdio.h>

#define PI 3.14       // Defining a constant

int main()
{
    // Declaring variables
    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    // Declaring a constant
    const int YEAR = 2026;

    // Displaying variable values
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Year = %d\n", YEAR);
    printf("Value of PI = %.2f\n", PI);

    return 0;
}
