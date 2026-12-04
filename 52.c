#include<stdio.h>
int main(){
    int arr[3][3];
    int i,j,min,max;
    printf("give array input");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr[i][j]);

        }
    }
    max=arr[0][0];
    min=arr[0][0];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]>=max){
                max=arr[i][j];
            }
            if(arr[i][j]<=min){
                min=arr[i][j];
            }
        }
    }
    printf("max=%d",max);
    printf("min=%d",min);
    return 0;
    
}