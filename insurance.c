#include<stdio.h>
int main(){
    int age,income,riskscore,premimum,finalpremimum;
    scanf("%d %d %d",&age,&income,&riskscore);
    if(age<25){
        premimum=12000;
    }else if(age<=34){
        premimum=15000;
    }else if(age<=44){
        premimum=18000;
    }else if(age<=54){
        premimum=22000;
    }else if(age<64){
        premimum=27000;
    }else{
        premimum=35000;
    }
    if(riskscore<20){
        finalpremimum=premimum*90/100;
    }else if(riskscore<=50){
        finalpremimum=premimum*95/100;    
    }else if(age<=80){
        finalpremimum=premimum;
    }else{
        finalpremimum=premimum*115/100;
    }
    if(income>=1200000){
        finalpremimum=finalpremimum-2000;
    }
    printf("%d",finalpremimum);
}