#include<stdio.h>
int main(){
    int a[4];
    for(int i=0;i<=3;i++){
        printf("\nEnter the element of array with index no %d ",i);
        scanf("%d",&a[i]);
    }
    for(int j=3;j>=0;j--){
        printf(" %d ",a[j]);
    }
    return 0;
}