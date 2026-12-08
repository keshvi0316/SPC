// Program to print star patterns

#include <stdio.h>

int main()
{
    int i, j;

    // Pattern A
    printf("Pattern A:\n");

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern B
    printf("\nPattern B:\n");

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
