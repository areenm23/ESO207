#include<stdio.h>
int main(){
    int a[3][4]={1,0,1,1,0,1,0,1,1,0,0,1};
    int i,j,k;
    int p[3]={0,0,0};
     for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            if(a[i][j]==1){
                p[i]++;
            }
        }
    }
    int max=p[0],i_=0;
    for(i=0;i<=2;i++){
        if(max<p[i]){
            max=p[i];
            i_=i;
        }
    }
    printf("%d %d",max,i_);
    return 0;
}