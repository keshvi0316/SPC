// Program to find sum of first n natural numbers using while loop

#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Checking for valid input
    if (n < 1)
    {
        printf("Please enter a positive number.");
    }
    else
    {
        // Calculating sum using while loop
        while (i <= n)
        {
            sum = sum + i;
            i++;
        }

        // Displaying result
        printf("Sum of first %d natural numbers = %d\n", n, sum);
    }

    return 0;
}
