#include <stdio.h>
int main(){
    int a[7]={1,6,3,4,3,8,9};
    int i;
    int k=4;
    int b[7];
    for(i=0;i<=6;i++){
        b[(i+k)%7]=a[i];
    }
    for(i=0;i<=6;i++){
        a[i]=b[i];
    }
    for(i=0;i<=6;i++){
        printf(" %d ",a[i]);
    }
    return 0;
}