#include<stdio.h>
int main(){
    int x,y,a,b;
    printf("Enter a four digit number");
    scanf("%d",&x);
    y=x%10;
    a=x/1000;
    b=y+a;
    printf("%d",b);

}