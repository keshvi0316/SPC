//Program demonstrating auto, static, register, and extern variables

#include <stdio.h>

int x = 100;  // Global variable for extern

void display()
{
    static int s = 0;
    s++;

    printf("Static variable: %d\n", s);
}

int main()
{
    auto int a = 10;
    register int r = 20;
    extern int x;

    printf("Auto variable: %d\n", a);
    printf("Register variable: %d\n", r);
    printf("Extern variable: %d\n", x);

    printf("\nStatic variable demonstration:\n");

    display();
    display();
    display();

    return 0;
}
