#include<stdio.h>
void swapr(int *p,int*q){
    int temp=*p;
    *p=*q;
    *q=temp;
    return;
}
void swapv(int a,int b){
    int t=a;
    a=b;
    b=t;
    return;
}
int main (){
    int a,b;
    printf("Enter a and b ");
    scanf("%d %d",&a,&b);
    printf("%d %d",a,b);
    swapr(&a,&b);
    printf("\n %d %d",a,b);
    return 0;
}