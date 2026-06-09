#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    unsigned long long int fib[n+5];
    fib[0]=0;
    fib[1]=1;
    for(int i=2;i<=n+2;i++){
        fib[i]=fib[i-1]+fib[i-2];
    }
    printf("%lld",fib[n]);
    return 0;
}