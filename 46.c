#include<stdio.h>
#include <limits.h>
int main(){
    int n,max,smax,i;
    
    printf("enter how much space you want in array");
    scanf("%d",&n);
    int arr[n];
    max=INT_MIN;
    smax=INT_MIN;
    for(i=0;i<n;i++){
        printf("enter %dth array",i);
        scanf("%d",&arr[i]);
        if (arr[i]>max){
            smax=max;
            max=arr[i];
        } else if(arr[i]>smax&& arr[i]!=max){
            smax=arr[i];
        }

    }
    printf("smax number is %d",smax);
     printf("max number is %d",max);
     return 0;
    

}