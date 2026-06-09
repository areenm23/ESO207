#include<stdio.h>
int main(){
    int a[8];
    for(int i=0;i<=7;i++){
        printf("\nEnter the element of array with index no %d ",i);
        scanf("%d",&a[i]);
    }
    for(int j=0;j<=7;j++){
        if(a[j]<35){
        printf(" %d ",j);
        }
    }
    return 0;
}