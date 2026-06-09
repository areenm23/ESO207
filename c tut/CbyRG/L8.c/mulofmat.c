#include<stdio.h>
int main(){
    int a[3][3]={2,2,1,7,3,0,4,9,5};
    int b[3][1]={2,-1,1};
    int c[3][1]={0,0,0};
    int i,j,k;
    for(i=0;i<3;i++){
        for(k=0;k<1;k++){
            for(j=0;j<3;j++){
                c[i][k]=c[i][k]+a[i][j]*b[j][k];
            }
        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<1;j++){
            printf(" %d ",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}