#include<stdio.h>
int main(){
    printf("Hello MOTO\n");
    int a,b,c;
    printf("Enter a b and c");
    scanf("%d %d %d",&a ,&b ,&c);
    if (a>b>c || a>c>b)
    {
        printf("a is greatest");
    }
    if (b>a>c || b>c>c)
    {
        printf("b is greatest");
    }
    if (c>a>b || c>b>a)
    {
        printf("c is greatest");
    }
    //printf("%d %d %d ",a ,b ,c);
    return 0;
}