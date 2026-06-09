#include<stdio.h>
int main(){
    int a[3][3]={7,4,0,1,2,1,6,3,1};
    int i,j,t;
    for(i=0;i<3;i++){
        for(j=0;j<i+1;j++){
            t=0;
            t=a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=t;
        }
    }
    for(i=0;i<3;i++){
       for(j=0;j<2;j++){
        t=0;
            t=a[i][j];
            a[i][j]=a[i][2-j];
            a[i][2-j]=t;
       }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
           printf(" %d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}