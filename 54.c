#include<stdio.h>
int main(){
    int arr[3][3];
    int trans[3][3];
    int i,j;
    printf("give array input");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr[i][j]);

        }
    }
    for(i=0;i<3;i++) {
        for(j=0;j<3;j++){
            trans[j][i]=arr[i][j];
        }
    }
    printf("transpose of the matrix is:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<3;j++){
            printf("%d ",trans[i][j]);
        }
        printf("\n");
    }

}
