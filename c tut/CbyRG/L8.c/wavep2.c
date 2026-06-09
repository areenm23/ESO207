#include<stdio.h>
int main(){
int a[3][3]={1,2,3,4,5,6,7,8,9};
int i,j;
for(i=0;i<3;i++){
    if(i%2==0){
        for(j=0;j<3;j++){
            printf(" %d ",a[j][i]);
        }
    }
    else{
        for(j=2;j!=-1;j--){
            printf(" %d ",a[j][i]);
        }
    }
}
    return 0;
}