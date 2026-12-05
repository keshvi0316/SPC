// Program to check vowel/consonant and positive/negative/zero

#include <stdio.h>

int main()
{
    char ch;
    int num, choice;

    printf("----- MENU -----\n");
    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive, Negative or Zero\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            // Checking vowel or consonant
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);

            switch (ch)
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    printf("%c is a Vowel.\n", ch);
                    break;

                default:
                    if ((ch >= 'a' && ch <= 'z') ||
                        (ch >= 'A' && ch <= 'Z'))
                    {
                        printf("%c is a Consonant.\n", ch);
                    }
                    else
                    {
                        printf("Invalid alphabet!\n");
                    }
            }
            break;

        case 2:
            // Checking positive, negative or zero
            printf("Enter a number: ");
            scanf("%d", &num);

            switch (num > 0)
            {
                case 1:
                    printf("%d is a Positive number.\n", num);
                    break;

                case 0:
                    switch (num < 0)
                    {
                        case 1:
                            printf("%d is a Negative number.\n", num);
                            break;

                        case 0:
                            printf("The number is Zero.\n");
                            break;
                    }
                    break;
            }
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
