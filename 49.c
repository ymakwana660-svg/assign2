#include<stdio.h>
int main(){
    int n,i,j,SI,tub;
    printf("give the value of n");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("give %d th element",i);
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n-1;i++){
        SI=i;
    for(j=i+1;j<n;j++){
        if(arr[j]<arr[SI])SI=j;

    }
    tub = arr[i];
    arr[i]=arr[SI];
    arr[SI]=tub;

    }
    for(i=0;i<n;i++) {
        printf("%d\n",arr[i]);


    }
    return 0;

}