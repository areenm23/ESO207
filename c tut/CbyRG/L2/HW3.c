#include<stdio.h>
int main(){
    printf("Hello MOTO\n");
    int a,b,c,d;
    printf("Enter a b c and d");
    scanf("%d %d %d %d",&a ,&b ,&c ,&d );
    //printf("%d %d %d ",a ,b ,c ,d);
    if (a>b && a>c && a>d)
    {
        printf("a is greatest");
    }
    //similarly apply 3 more if conditions
    
    return 0;
}