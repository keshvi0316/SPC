// Program to demonstrate built-in string functions like strlen, strcat, strcpy, strcmp and strrev using a menu-driven approach.

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];
    int choice, result;

    do
    {
        printf("\n\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. Find Length (strlen)\n");
        printf("2. Concatenate Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %[^\n]", str2);

                strcat(str1, str2);

                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                strcpy(copy, str1);

                printf("Copied string = %s", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %[^\n]", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Strings are equal");
                else if(result < 0)
                    printf("First string is smaller");
                else
                    printf("First string is greater");

                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                // Manual string reversal
                int i, len = strlen(str1);
                for(i = 0; i < len / 2; i++)
                {
                    char temp = str1[i];
                    str1[i] = str1[len - 1 - i];
                    str1[len - 1 - i] = temp;
                }

                printf("Reversed string = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}
