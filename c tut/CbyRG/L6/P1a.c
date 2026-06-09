#include<stdio.h>
void f(int n){
    if(n==0) return;
    printf("%d\n",n);
    f(n-1);
    return;
}
int main(){
    int n;
    printf("Enter the no ");
    scanf("%d",&n);
    f(n);
    return 0;
}