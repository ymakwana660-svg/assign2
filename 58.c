#include<stdio.h>
int main(){
    int arr[3][3];
    int n,i,j;
    int found=0;//false means not found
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
            
                found=1;//true means found
                printf("found at %d %d",i,j);
                break;
            }
           

    }
     if(found){
                break;
            }
    }
    if(found==0){
        printf("not found");
    }
    return 0;
}
    


