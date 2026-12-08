Unstructured programming does not follow a clear logical structure. It may use excessive jumps such as goto.
  
Example:
#include
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0)
        goto negative;
    printf("Positive number");
    goto end;
negative:
    printf("Negative number");
end:
    return 0;
}

Although goto is available in C, excessive use can make programs difficult to understand and maintain.
  
Structured vs Unstructured Programming
Structured Unstructured
1.Logical program structure Irregular flow
2.Uses functions, loops and conditions Often uses jumps
3.Easier to understand Difficult to understand
4.Easier to debug Difficult to debug
5.Easier to maintain Difficult to maintain
6.Preferred in modern programming Generally avoided
