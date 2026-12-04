#include<stdio.h>
#include<string.h>
#include<math.h>
#include<stdlib.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    char myword[]="Welocome Home";
    char destinationword[strlen(myword)];
    char differnceword[]="hello";
   printf("Length of the sentence is %d\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("%s\n",destinationword);
    (strcmp(myword,destinationword)==0)?printf("Equal\n"):printf("Not Equal\n");
    (strcmp(differnceword,destinationword)==0)?printf("Equal\n"):printf("Not Equal\n");
    

    

}