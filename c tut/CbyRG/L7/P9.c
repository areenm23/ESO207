#include<stdio.h>
int main(){
    int a[4];
    for(int i=0;i<=3;i++){
        printf("\nEnter the element of array with index no %d ",i);
        scanf("%d",&a[i]);
    }
    int j,m;
    m=a[0];
    for(j=0;j<=3;j++){
       if(m<a[j]){
        m=a[j];
       }
    }
    printf("MAX : %d",m);
    return 0;
}