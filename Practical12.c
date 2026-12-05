// Program to count digits and reverse a number

#include <stdio.h>

int main()
{
    int num, temp, digit;
    int count = 0, reverse = 0;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    // Counting the digits
    while (temp != 0)
    {
        digit = temp % 10;
        count++;
        temp = temp / 10;
    }

    // Reversing the number
    temp = num;

    while (temp != 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    // Displaying results
    printf("Total number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);

    return 0;
}
