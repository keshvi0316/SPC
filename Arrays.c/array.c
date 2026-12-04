// MINIMUM
// #include<stdio.h>
// int main(){
//     int a[10],i,min;
//     for( i=0;i<5;i++){
//         scanf("%d",&a[i]);
//         printf("Enter the values:");
//     }
//     for(int j=0;j<5;j++){
//          min=a[0];
//         if(min>a[i]){
//             min=a[i];
//         }
//     }
//printf("%d",min)
// }


//INSERTING
// #include<stdio.h>
// int main(){
//     int a[10],n,newelement,position;
//     scanf("%d",&n);
//     for(int i=0;i<n;i++){
//         scanf("%d",&a[i]);
//     }
//     printf("\n===========\n");
//     scanf("%d %d",&newelement,&position);
//     printf("\n============\n");
//     for(int j=n;j>=position;j--){
//         a[j]=a[j-1];
//     }
//     a[position]=newelement;
//      printf("\n============\n");
//     for(int i=0;i<=n;i++){
//         printf("%d ",a[i]);
//     }
// }

//DELETING
// #include<stdio.h>
// int main(){
//     int a[10],n,position;
//     scanf("%d",&n);
//     for(int i=0;i<n;i++){
//         scanf("%d",&a[i]);
//     }
//     printf("\n===========\n");
//     scanf("%d",&position);
//     printf("\n============\n");
//     for(int j=0;j<=position;j++){
//         a[j]=a[j-1];
//     }
//     a[position]=newelement;
//      printf("\n============\n");
//     for(int i=0;i<=n;i++){
//         printf("%d ",a[i]);
//     }
// }



// ASCENDING ORDER SORTING
//  #include<stdio.h>
//  int main(){
//     int x[]= {34,2,7,56,26,9},i,j,temp;
//     int length= sizeof(x)/sizeof(x[0]);

//     printf("\n============\n");
//     for(i=0;i<length;i++){
//         printf("%d ",x[i]);
//     }
//     for(i=0;i<length-1;i++){
//         
//         if(x[i]>x[i+1]){
//             temp=x[i];
//             x[i]=x[i+1];
//             x[i+1]=temp;
//         }
//     }
//     printf("\n============\n");
//     for(i=0;i<length;i++){
//         printf("%d ",x[i]);
//     }
//  }



 //DESCENDING ORDER SORTING
//  #include<stdio.h>
//  int main(){
//     int x[]= {34,2,7,56,26,9},i,j,temp;
//     int length= sizeof(x)/sizeof(x[0]);

//     printf("\n============\n");
//     for(i=0;i<length;i++){
//         printf("%d ",x[i]);
//     }
//     for(i=0;i<length;i++){
//         for(j=0;j<length;j++){
//             if(x[i]>x[j]){
//                 temp=x[i];
//                 x[i]=x[j];
//                 x[j]=temp;
//             }
//         }
//     }
//     printf("\n=============\n");
//     for(i=0;i<length;i++){
//         printf("%d ",x[i]);
//     }
// }



//CHARACTER SORTING#include<stdio.h>
#include<stddef.h>
#include<stdio.h>
int main(){
    int n,i,j,temp;
     scanf("%d",&n);
    char myarray[n];
    char max=myarray[0];
    int count=0;
    
    for(i=0;i<n;i++){
        scanf(" %c",&myarray[i]);//giving a space is must for the balance of another character only in case of chacter//k
    }
    printf("\n========\n");
    for(i=0;i<n;i++){
    //printf("%d",myarray[i];)//SHOWS THE ASCIIE VALUE//
    printf("%c ",myarray[i]);

    }
    printf("\n==========\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(myarray[i]<myarray[j]){
               temp= myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
                
            }
        }
    }
    printf("\n=========\n");
    //MAXIMUM
    for(i=0;i<n;i++){
        printf("%c ",myarray[i]);
    }
    printf("\n=========\n");
    for(i=0;i<n;i++){
        if(myarray[i]>max){
            max=myarray[i];
        }
    }
    printf("Greater Alphabet is = %c",max);
//NO OF VOWELS

    printf("\n========\n");
    
    for(i=0;i<n;i++){
        if(myarray[i]=='a'|| myarray[i]=='e'|| myarray[i]=='i'||myarray[i]=='o'||myarray[i]=='u'||myarray[i]=='A'|| myarray[i]=='E'|| myarray[i]=='I'||myarray[i]=='O'||myarray[i]=='U'){
            count++;
        }
       
    }
     printf("number of vowels = %d",count);

     //NUMBER REPETITION

    

}



