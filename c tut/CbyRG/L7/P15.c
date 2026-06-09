#include<stdio.h>
int main(){
    int a[5];
    for(int i=0;i<=4;i++){
        printf("Index no %d ;",i);
        scanf("%d",&a[i]);
    }int b=0;
    for(int j=0;j<=4;j++){
        if(j%2==0) b=b-a[j];
        else b=b+a[j];
    }
    printf("%d",b);
    return 0;
}