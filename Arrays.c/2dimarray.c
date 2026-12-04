//2 DIMENSIONAL ARRAY//
// #include<stdio.h>
// int main(){
//     int oned[5]={26,45,57,68,90};//declearing a oneD array
//     int twod[2][3]={
//                     {21,31,41},
//                     {12,13,14}
//                     };
// printf("%d",twod[0][1]);
// printf("%d",twod[1][2]);

// }


// PRINTING THE COORDINATES//
// #include<stdio.h>
// int main(){
//     int oned[5]={26,45,57,68,90};//declearing a oneD array
//     int twod[2][3]={
//                     {21,31,41},
//                     {12,13,14}
//                     };
//     for(int i=0;i<2;i++){
//         for(int j=0;j<3;j++){
//             printf("[%d,%d] %d ",i,j,twod[i][j]);
//         }
//         printf("\n");
//     }
// }


//USER INPUT//
// #include<stdio.h>
// int main(){
//     int r,c;

//     scanf("%d %d",&r,&c);
//     printf("\n========\n");
//     int twod[r][c];
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             scanf("%d",&twod[i][j]);
           
//         }
//     }
//         printf("\n=======\n");
//         for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             printf("%d ",twod[i][j]);

//     }
//     printf("\n");
//     }
    
//     printf("\n=======\n");
//     int a,b;
//     scanf("%d %d",&a,&b);
//     printf("\n======\n");
//     int secd[a][b];
//     for(int i=0;i<a;i++){
//         for(int j=0;j<b;j++){
//             scanf("%d",&secd[i][j]);
//         }
//     }
//     printf("\n======\n");
//     for(int i=0;i<a;i++){
//         for(int j=0;j<b;j++){
//             printf("%d ",secd[i][j]);
//         }
//         printf("\n");
//     }
//     printf("\n=====\n");
    
// }

//TRANSPOSE
// #include<stdio.h>
// int main(){
//     int r,c;
//     scanf("%d %d",&r,&c);
//     printf("\n=========\n");
//     int trans[r][c];
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             scanf("%d",&trans[r][c]);
//         }
//     }
//     printf("\n=======\n");
//         for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             printf("%d",&trans[r][c]);
//         }
//     }
//     printf("\n=========\n");
//     for(int i=0;i<;ci++){
//         for(int j=0;j<r;j++){
//             printf("%d",&trans[r][c]);
//         }
//     }

//  }



//TRANSPOSE OF MATRIX IN ANOTHER MATRIX//
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int twod[n][n],trans[n][n];
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&twod[n][n]);
//         }
//     }
//     printf("\n==========\n");
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             printf("%d",twod[n][n]);
//         }
//         printf("\n");
// }
   
//     printf("\n==========\n");
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             trans[j][i]= twod[i][j];
//         }
//         printf("\n");
//     }
//     printf("\n==========\n");
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             printf("%d ",trans[i][j]);
//         }
//         printf("\n");
//     }
// }


//TRANSPOSE OF MATRIX IN THIRD VARIABLE//
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int twod[n][n],temp;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&twod[n][n]);
        }
    }
    printf("\n=========\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",twod[n][n]);
        }
        printf("\n");
}
    printf("\n===========\n");
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            temp=twod[i][j];
            twod[i][j]=twod[j][i];
            twod[j][i]=temp;
        }
        printf("\n");
    }
    printf("\n========\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("[%d] ",twod[i][j]);
        }
        printf("\n");
    }
}



      //FIND THE GREATEST VALUE IN THE ROW//
      #include<stdio.h>
        int main(){
         int n;
            scanf("%d",&n);
         int twod[n][n],max=0;
         
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&twod[n][n]);
        }
    }
    printf("\n=========\n");
    for(int i=0;i<n;i++){
        max=twod[i][0];
        for(int j=0;j<n;j++){
            if(max<twod[i][j]){
                max=twod[i][j];
            }
            
        }
        printf("%d ",max);
        printf("\n");
}


        }






