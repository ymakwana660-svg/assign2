#include <stdio.h>
int main(){
    int a[10],b[10],t,i;
    for(i=0;i<10;i++){
        printf("gine %dth array element ",i);
        scanf("%d",&a[i]);
    }
for(i=0;i<10;i++){
        printf("gine %dth array element ",i);
        scanf("%d",&b[i]);
    }
    for(i=0;i<=10;i++){
        a[i]=t;
        a[i]=b[i];
        b[i]=t;
    }
    for(i=0;i<10;i++){
        printf(" %d\t ",a[i]);
        
    }
for(i=0;i<10;i++){
        printf(" %d\t ",b[i]);
    }
    return 0;
}
