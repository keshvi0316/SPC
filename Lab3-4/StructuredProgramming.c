Structured programming is a programming approach in which a program is divided into logical blocks and uses structures such as:
Sequence
Selection
Iteration
Functions/modules
It avoids unnecessary jumps such as excessive use of goto.
  
Example
#include
int main() {
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 40) {
        printf("Pass");
    } else {
        printf("Fail");
    }
    return 0;
}

This program follows a clear logical structure.
Advantages
1.Easy to understand
2.Easy to test
3.Easy to debug
4.Easy to maintain
5.Suitable for large programs
