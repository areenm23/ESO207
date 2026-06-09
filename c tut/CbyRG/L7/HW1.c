#include<stdio.h>
int main(){
    int a[8];
    for(int i=0;i<=7;i++){
        printf("\nEnter the element of array with index no %d ",i);
        scanf("%d",&a[i]);
    }
    int j,k;
    k=1;
    for(j=0;j<=7;j++){
        k=k*a[j];
    }
    printf("%d",k);
    return 0;
}