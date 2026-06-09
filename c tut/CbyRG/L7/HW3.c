#include<stdio.h>
int main(){
    int a[5];
    for(int i=0;i<=4;i++){
        printf("Index no %d ;",i);
        scanf("%d",&a[i]);
    }
    int x=3;
    int ab=0;
    for(int j=0;j<=4;j++){
        if(a[j]<x) ab++;
    }
    printf("%d",ab);
    return 0;
}