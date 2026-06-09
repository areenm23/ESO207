#include<stdio.h>
int main(){
    int a[2][2]={1,2,3,4};
    int i,j;
    int b[2]={0,0};
    for(i=0;i<=1;i++){
        for(j=0;j<=1;j++){
            b[i]=b[i]+a[i][j];
        }
    }

    int max=b[0],i_,j_;
     for(i=0;i<2;i++){
            if(max<b[i]){
                max=b[i];
                i_=i;
            }
    }
    printf("%d %d",max,i_);
    return 0;
}