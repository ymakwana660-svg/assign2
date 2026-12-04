#include<stdio.h>
int main(){
    int arr1[3][3],arr2[3][3],sum[3][3];

    
    
    int i,j;
    printf("give array input");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr1[i][j]);

        }
    }
    printf("give second array");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr1[i][j]);

        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            sum[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    printf("sum of the matrices is:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}