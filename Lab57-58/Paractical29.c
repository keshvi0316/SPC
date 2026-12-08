// Program to store and display information of five employees using array of structures and array within structures

#include <stdio.h>

struct employee
{
    int id;
    char name[50];
    char designation[50];
    int salary[3];
};

int main()
{
    struct employee e[5];
    int i, j;

    // Input employee details
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Employee Name: ");
        scanf(" %[^\n]", e[i].name);

        printf("Enter Designation: ");
        scanf(" %[^\n]", e[i].designation);

        printf("Enter salaries for 3 months:\n");

        for(j = 0; j < 3; j++)
        {
            printf("Month %d: ", j + 1);
            scanf("%d", &e[i].salary[j]);
        }
    }

    // Display employee details
    printf("\n------ Employee Information ------\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Designation: %s\n", e[i].designation);

        printf("Monthly Salaries: ");

        for(j = 0; j < 3; j++)
        {
            printf("%d ", e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}
