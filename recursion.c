#include<stdio.h>
//DESCENDING
// int printdescending(int n){
//     if(n==0){
//         return 0;
//     }
//     printf("%d",n);
//     printdescending(n-1);
// }
// int main(){
//     printdescending(5);
// }



//SUM
// int printdescending(int n){
//     int result;
//     if(n==0){
        
//         return 0;
//     }
//    result =  n + (n-1);
//    printf("%d",result);
// }
// int main(){
    
//     printdescending(5);
// }


//MULTIPLICATION
// int printdescending(int n){
    
//     if(n==0){
        
//         return 1;
//     }
//     return n*printdescending(n-1);
   
   
// }
// int main(){
    
//     printf("%d",printdescending(5));
// }



//POWER CALCULATION
// int  power(int B,int E) {
//     if(E==0){
//         return 1;
//     }
//     return B*power(B,E-1);
// } 
// int main(){
//     printf("%d",power(2,5));
// }                                                                                                                                                                                                                                                                                     


// DIGIT COUNTING
int digit(int n){
    if(n>0 && n<10){
        return 1;
        
    }
    return 1+digit(n/10);
}
int main(){
    printf("%d",digit(6548934));
}








