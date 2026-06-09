#include <stdio.h>
int main(){
    int n;
    printf("Enter the no of elements in arr ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<=(n-1);i++){
        a[i]=i*2+3;
    }
    if(n%2==0){
    for(int k=0;k<=(n-1)/2;k++){
        a[k]=a[k]+a[n-1-k];
        a[n-1-k]=a[k]-a[n-1-k];
        a[k]=a[k]-a[n-1-k];
    }
    }
    else {
         for(int k=0;k<=(n-2)/2;k++){
        a[k]=a[k]+a[n-1-k];
        a[n-1-k]=a[k]-a[n-1-k];
        a[k]=a[k]-a[n-1-k];
    }
    }
    for(int j=0;j<=n-1;j++){
        printf("%d",a[j]);
    }
    return 0;
}