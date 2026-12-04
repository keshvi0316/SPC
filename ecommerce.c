#include<stdio.h>
int main(){
      char orderType;
      int priority,amount;
      scanf("%c %d %d",&orderType,&priority,&amount);
      switch(orderType+priority){
        case'R'+0:
            if(amount>=5000){
                printf("Free Standard Delievry");
            }else{
                printf("Standard Delievrey Charge: 100");
            }
            break;
        case 'R'+1:
            if(amount>=3000){
                printf("Priority Delivery: 50");
            }else{
                printf("Priority Delievery:100");
            }
            break;
        case 'E'+0:
        if(amount>=2000){
            printf("Express Delievery: 0");
        }else{
            printf("Express Delievry: 150");
        }
        break;
    case 'E'+1:
        if(amount>=5000){
            printf("Express Delievery: 0");
        }else{
            printf("Express Delievery: 200");
        }
        break;
    case 'B+'+0:
        if(amount>=1000){
            printf("Bulk Discount: 10%%");
        }else{
            printf("Bulk Discount: 5%%");
        }
        break;
    case 'B'+1:
        if(amount>=1000){
            printf("Bulk Priority Discount:15%%");
        }else{
            printf("Bulk Priority Discount: 8%%");
        } 
        break;
        default:
        printf("Invalid Order Type");
     }
    }
