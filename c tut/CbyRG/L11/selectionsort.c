#include<stdio.h>
#include<limits.h>
int main(){
    int a[7]={7,4,5,9,8,2,1};
    int i,j,temp=0;
    for(i=0;i<6;i++){
        int m=INT_MAX;
        int mi=-1;
        for(j=i;j<7;j++){
            if(m>a[j]) {
                m=a[j];
                mi=j;
        }
    }
        temp=a[i];
        a[i]=a[mi];
        a[mi]=temp;
    }
    for(i=0;i<7;i++){
        printf("%d ",a[i]);
    }
    return 0;
}