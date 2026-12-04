#include<stdio.h>
#include<string.h>
int main(){
    int age = 15;
    char canvote[]="eligible";
    char cannotvote[]="not eligible";

    char Result[25];
   strcpy(Result,((age>=18)?canvote:cannotvote));
   printf("%s",Result);


}
