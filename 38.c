#include <stdio.h>

int main() {
    int i,j,k,p;
    for(i=1;i<=5;i++){
        for(j=5-i;j>=1;j--){
            printf(" ");
        }
         for(k=1;k<=i;k++){
            printf("*");

        }
        for(p=1;p<=i-1;p++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
