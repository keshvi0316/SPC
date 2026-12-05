#include <stdio.h>

// Global variable
int x = 100;

// Function to demonstrate static variable
void showStatic()
{
    static int a = 1;

    printf("Static variable = %d\n", a);
    a++;
}

int main()
{
    // auto variable
    auto int num = 10;

    // register variable
    register int i;

    // extern variable
    extern int x;

    printf("Auto variable = %d\n", num);

    printf("Static variable demonstration:\n");
    showStatic();
    showStatic();
    showStatic();

    printf("Register variable values:\n");

    for (i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }

    printf("\nExtern variable = %d\n", x);

    return 0;
}
