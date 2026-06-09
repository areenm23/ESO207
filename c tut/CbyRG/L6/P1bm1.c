#include<stdio.h>
void f(int x, int n){
    if(x>n) return;
    printf("%d",x);
    
    return;
}
int main(){
    int n;
    int x=1;
    printf("Enter the no ");
    scanf("%d",&n);
    f(x,n);
    return 0;
}