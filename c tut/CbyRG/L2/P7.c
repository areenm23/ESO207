#include<stdio.h>
int main(){
    printf("Hello MOTO");
    int n;
    printf("Enter the no\n");
    scanf("%d",&n);
    if (n%5==0 && n%3==0)
    {
        printf("Given no is divisible by both 5 and 3");
    }
    else{
        printf("Given condition is not satisfied by the no");
    }
    return 0;
}