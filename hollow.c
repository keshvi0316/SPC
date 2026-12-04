#include<stdio.h>
int main(){
    int n;
    for (int i = 1; i<=5; i++){
        for(int j=1;j<=5;j++){
            if(i==j||i+j==6){
                printf("*");
            }
            else if(i>j||i+j<n+1){
                printf("1");
            } 
            
        }printf("\n");
    }
        
}
    
