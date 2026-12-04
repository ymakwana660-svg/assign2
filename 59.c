#include<stdio.h>
int main(){
    int arr[3][3];
    int n,i,j;
    int count=0;//false means not found
    printf("give number");
    scanf("%d",&n);
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]==n){
                count++;
                printf("found at %d %d",i,j);
            }
        }
    }
    printf("count=%d",count);
    return 0;
}