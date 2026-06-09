#include<stdio.h>
int main(){
    int a[2][2]={1,2,3,4};
    int z=0;
    int i,j;
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            z=z+a[i][j];
        }
    }
    printf("%d",z);
    return 0;
}