#include <stdio.h>
int main(){
    int n;
    printf("Enter the no of elements in arr ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<=(n-1);i++){
        a[i]=(i-1)*(i-3);
    }
    int b[n];
    for(int j=0;j<=n-1;j++){
            b[n-1-j]=a[j];
    }
    for(int k=0;k<=n-1;k++){
        printf(" %d ",b[k]);
    }
    return 0;
}