 #include<stdio.h>
 int main(){
    

    int r,c,k,r1,c1,total,r2,c2;
    scanf("%d %d",&r,&c);
    printf("\n======\n");
    int a[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d ",&a[i][j]);
        }
    }
    printf("\n========\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
    total=r*c;
    printf("\n==========\n");
    for(k=0;k<total/2;k++){
        r1 = k/c;
        c1 = k%c;
        r2 = (total-1-k)/c;
        c2 = (total-1-k)%c;
        int temp = a[r1][c1];
        a[r1][c1]=a[r2][c2]; 
    }
}
 printf("\n=======\n");
   for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        printf("%d ",a[i][j]);
    }
    printf("\n");
   }
   

