#include<stdio.h>
int main(){
    int arr[3][3];
    int i,j,sumr1=0,sumr2=0,sumr3=0;
    printf("give array input");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr[i][j]);

        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            switch(i){
                case 0: sumr1=sumr1+arr[i][j];
                break;
                case 1: sumr2=sumr2+arr[i][j];
                break;
                case 2: sumr3=sumr3+arr[i][j];
                break;



            }

        }
    }
    printf("sumr1=%d",sumr1);
        printf("sumr2=%d",sumr2);
            printf("sumr3=%d",sumr3);
            return 0;
    
    

    

}