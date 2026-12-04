#include<stdio.h>
int main(){
    int r,c,i,j,x,y,found,repeat;
    scanf("%d %d",&r,&c);
    printf("\n=========\n");
    int a[r][c];
    int b[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n=========\n");
     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&b[i][j]);
        }
    }
    //repertation//
    printf("\n=========\n");
        for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            found=0;
            repeat=0;
            //to block repettetion//
            for(x=0;x<r;x++){
                for(y=0;y<c;y++){
                    if(a[i][j] == b[x][y]){
                        found = 1;
                        //printf("%d ",a[i][j]);
                    }
                }
            }
            for(x=0;x<i;x++){
                if(a[x][y]==a[i][j]){
                    repeat=1;
                }
            }
                for(y=0;y<j;j++){
                    if(a[i][y]==a[i][j]){
                        repeat=1;
                    }
                }
                if(found && !repeat){
                    printf("%d",a[i][j]);
                }
            }
        
        
    }
       printf("\n=========\n");  


}