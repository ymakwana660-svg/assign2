#include <stdio.h>
int main(){
    int i,j,k,n=5;
    for(i=1;i<=n;i++){
        for(j=1;j<=i-1;j++){
            printf("0");
        } printf("1");
        for(k=1;k<=n-i;k++){
            printf("0");
        }
        printf("\n");

    }
    return 0;

}