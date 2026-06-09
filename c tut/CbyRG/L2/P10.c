#include<stdio.h>
int main(){
    printf("Hello MOTO\n");
    int a,b,c;
    printf("Enter a b and c");
    scanf("%d %d %d",&a ,&b ,&c);
    if (a+b>c && a+c>b && c+b>a)
    {
        printf("triangle is possible\n");
    }
    else{
        printf("given sides are not of a triangle");
    }
    //printf("%d %d %d ",a ,b ,c);
    return 0;
}