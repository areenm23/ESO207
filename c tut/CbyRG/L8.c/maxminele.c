#include<stdio.h>
#include<limits.h>
int main(){
    int a[2][2]={1,2,3,5};
    int max=a[0][0];
    int i,j;
    int i_=0,j_=0;
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            if(max<a[i][j]){
                max=a[i][j];
                j_=j;
                i_=i;
            }
        }
    }
    printf("%d ",max);
    printf(" %d %d",i_,j_);
    return 0;
}//for min change < to > 
//you can also use extra heder file mentioned above