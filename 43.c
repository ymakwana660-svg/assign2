#include <stdio.h>
int main(){
    int arr[10],i,sum =0;
    
    for(i=1;i<=10;i++){
        printf("give %d the array",i);
        scanf("%d",&arr[i]);
    } 
    for(i=1;i<=10;i++){
        sum=sum+arr[i];
    }
    printf("sum =%d",sum);
    return 0;
}