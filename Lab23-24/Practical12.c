// Program to check Armstrong number using for loop

#include <stdio.h>

int main()
{
    int num, original, remainder;
    int sum = 0, digits = 0, power;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Counting the number of digits
    for (int temp = num; temp > 0; temp = temp / 10)
    {
        digits++;
    }

    // Calculating Armstrong number
    for (int temp = num; temp > 0; temp = temp / 10)
    {
        remainder = temp % 10;
        power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power = power * remainder;
        }

        sum = sum + power;
    }

    // Checking Armstrong number
    if (sum == original)
    {
        printf("%d is an Armstrong number.\n", original);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", original);
    }

    return 0;
}
