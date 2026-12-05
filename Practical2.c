// Program to demonstrate macros and preprocessor directives

#include <stdio.h>    // Header file

#define PI 3.14       // Defining a constant
#define RADIUS 5      // Defining radius

int main()
{
    float area;

    // Calculating the area of a circle
    area = PI * RADIUS * RADIUS;

    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);

    /* 
       Comments are ignored by the compiler.
       They are used to explain the program.
    */

    return 0;
}
