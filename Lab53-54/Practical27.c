// Program to add two distances in feet and inches using structures
#include <stdio.h>

struct distance
{
    int feet;
    int inch;
};

int main()
{
    struct distance d1, d2, sum;

    printf("Enter first distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d1.feet);

    printf("Enter inches: ");
    scanf("%d", &d1.inch);

    printf("\nEnter second distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d2.feet);

    printf("Enter inches: ");
    scanf("%d", &d2.inch);

    // Adding distances
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Converting inches into feet
    if(sum.inch >= 12)
    {
        sum.feet = sum.feet + sum.inch / 12;
        sum.inch = sum.inch % 12;
    }

    printf("\nTotal Distance = %d feet %d inches",
           sum.feet, sum.inch);

    return 0;
}
