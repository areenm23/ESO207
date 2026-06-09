#include <stdio.h>
int main(){
    printf("Hello MOTO");
    int n;
    printf("enter the no\n");
    scanf("%d",&n);
    if (n%5==0 || n%3==0)
    {
        printf("By5or3");
    }
    else{
        printf("neither 5 nor 3");
    }
    return 0;
}