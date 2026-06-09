#include<stdio.h>
int main(){
    int a[8];
    for(int i=0;i<=7;i++){
        printf("Index no %d ;",i);
        scanf("%d",&a[i]);
    }
    for(int j=0;j<=7;j++){
        if(j%2==0) printf(" %d ",a[j]+10);
        else printf(" %d ",a[j]*2);
    }
    return 0;
}