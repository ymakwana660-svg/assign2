#include <stdio.h>
int main(){
    int a[10],b[10],sum[10],i;
    for(i=0;i<10;i++){
        printf("gine %dth array element ",i);
        scanf("%d",&a[i]);
    }
for(i=0;i<10;i++){
        printf("gine %dth array element ",i);
        scanf("%d",&b[i]);
    }
for(i=0;i<10;i++){
    sum[i]=a[i]+b[i];
}
for(i=0;i<10;i++){
    printf("%d\t",sum[i]);
}

return 0;

}