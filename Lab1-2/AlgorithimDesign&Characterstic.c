Aim: To calculate the factorial of a given number using a loop.

Algorithm:
1.Start.
2.Input a number.
3.Initialize factorial = 1.
4.Multiply factorial by each number from 1 to the given number.
5.Display the factorial.
6.Stop.

Code:
#include <stdio.h>

int main()
{
    int n, i, fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %d", fact);

    return 0;
}

Output:
text
Enter a number: 5
Factorial = 120
