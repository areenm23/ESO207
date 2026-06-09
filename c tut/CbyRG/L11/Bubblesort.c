#include<stdio.h>
int main(){
    int a[7]={7,6,5,4,3,2,1};
    int i,j,temp=0;
    for(j=0;j<=6;j++){
        for(i=0;i<6-j;i++){
            if(a[i]>a[i+1]){
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
            } 
        }
    }
     for(i=0;i<7;i++){
        printf("%d ",a[i]);
    }
    return 0;
}