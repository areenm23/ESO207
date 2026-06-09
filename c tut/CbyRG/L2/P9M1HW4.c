#include <stdio.h>
int main(){
    printf("Hello MOTO\n");
    int a,b,c;
    printf("enter a b c:-");
    scanf("%d %d %d",&a ,&b ,&c);
    if (a<b && c<b)
    {
        printf("b is greatest");
    }
    if (a>c && a>b)
    {
        printf("a is greatest");
    }
    if (c>a && c>b)
    {
        printf("c is greatest");
    } 
    // same for least age question HW4
     //printf("%d %d %d",a ,b ,c);
    return 0;
}