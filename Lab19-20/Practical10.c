// Program to calculate grades using if-else and switch-case

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks from user
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Calculating grade using else-if ladder
    if (marks >= 90 && marks <= 100)
    {
        grade = 'A';
    }
    else if (marks >= 80 && marks < 90)
    {
        grade = 'B';
    }
    else if (marks >= 70 && marks < 80)
    {
        grade = 'C';
    }
    else if (marks >= 60 && marks < 70)
    {
        grade = 'D';
    }
    else if (marks >= 40 && marks < 60)
    {
        grade = 'E';
    }
    else if (marks >= 0 && marks < 40)
    {
        grade = 'F';
    }
    else
    {
        printf("Invalid marks entered!\n");
        return 0;
    }

    // Displaying grade
    printf("\nYour Grade = %c\n", grade);

    // Displaying remarks using switch-case
    printf("Remarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!");
            break;

        case 'B':
            printf("Very Good!");
            break;

        case 'C':
            printf("Good Work!");
            break;

        case 'D':
            printf("Keep Improving!");
            break;

        case 'E':
            printf("Needs More Practice!");
            break;

        case 'F':
            printf("Better Luck Next Time!");
            break;
    }

    return 0;
}
