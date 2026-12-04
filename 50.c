#include<stdio.h>
int main(){
    int n,i,j,tub;
    printf("give the value of n");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("give %d th element",i);
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
              tub=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=tub;
                
            }
        }
    }
    for(i=0;i<n;i++){
        printf(" %d ",arr[i]);
        
    }
    return 0;
}