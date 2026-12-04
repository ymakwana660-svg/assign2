#include <stdio.h>
int main(){
    int arr[10];
    int i,j=9,tub;
    for(i=0;i<10;i++){
        printf("give %d th array element ",i);
        scanf("%d",&arr[i]);
    }
i=0;
while(j>i){
    tub =arr[i];
    arr[i]=arr[j];
    arr[j]=tub;
    i++;
    j--;
}
printf("reverse string is: ");
for(i=0;i<10;i++){
        printf("%d\t",arr[i]);
        
    }
    return 0;


}