#include<stdio.h>
int st(int n){
    if(n==1) return 1;
    if(n==2) return 2;
    return st(n-1)+st(n-2);
}
int main(){
    int n;
    printf("Enter the no of stairs ");
    scanf("%d",&n);
    printf("%d",st(n));
    return 0;
}