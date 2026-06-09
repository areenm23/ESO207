#include<stdio.h>
int main(){
    int a[5];
    for(int i=0;i<=4;i++){
        printf("Index no %d ;",i);
        scanf("%d",&a[i]);
    }int b=0;
    int x=3;
    for(int j=0;j<=4;j++){
       for(int k=0;k<=4;k++){
        if((a[j]+a[k])==x) b++;
       }
    }
    printf("%d",b/2);
    return 0;
}