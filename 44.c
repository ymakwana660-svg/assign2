#include <stdio.h>
int main(){
    int arr[10],i,counte=0,counto=0,count=0;
    
    for(i=1;i<=10;i++){
        printf("give %d the array",i);
        scanf("%d",&arr[i]);
        count++;
    } 
    for(i=1;i<=10;i++){
        if (arr[i]%2==0){counte++;

        }
        if (arr[i]%2!=0){counto++;

        }
    }
    printf("even count =%d",counte);
    printf("odd count =%d",counto);
    printf("total count =%d",count);
    return 0;5
    
}