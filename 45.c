#include <stdio.h>
int main(){
    int arr[10],i,countp=0,counto=0,countn=0;
    
    for(i=1;i<=10;i++){
        printf("give %d the array",i);
        scanf("%d",&arr[i]);
        
    } 
    for(i=1;i<=10;i++){
        if (arr[i]>0){countp++;

        }
        if (arr[i]<0){countn++;

        }
        if (arr[i]==0){
            counto++;
        }
    }
    printf("positive  count =%d",countp);
    printf("negative count =%d",countn);
    printf("zero count =%d",counto);
    return 0;
    
}