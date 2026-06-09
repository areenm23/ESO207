#include<stdio.h>
void swap(int *a,int *b){
    int t=*a;
    *a=*b;
    *b=t;
    return;
}
int main(){
    int a[5]={4,1,3,5,2};
    int i,j;
    for(i=1;i<5;i++){
        j=i;
        while(a[j-1]>a[j] && j>0){
            swap(&a[j],&a[j-1]);
            j--;
        }
    }
    for(i=0;i<5;i++){
        printf("%d ",a[i]);
    }
    return 0;
}