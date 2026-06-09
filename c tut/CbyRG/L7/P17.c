#include<stdio.h>
int main(){
    int a[5];
    for(int i=0;i<=4;i++){
        printf("Index no %d ;",i);
        scanf("%d",&a[i]);
    }int b=0;
    int x=5;
    for(int j=0;j<=4;j++){
       for(int k=0;k<=4;k++){
        for(int l=0;l<=4;l++){
            if((a[j]+a[k]+a[l])==x &&(( j!=k &&k!=l )&&(j!=l))) b++;
        }
       }
    }
    printf("%d",b/6);
    return 0;
}