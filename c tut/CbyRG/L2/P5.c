#include<stdio.h>
int main(){
    printf("Hello MOTO\n");
    int l;
    int b;
    printf("enter length and bredth");
    scanf("%d %d",&l ,&b);
    int a=l*b;
    int p=2*(l+b);
    if (a>p)
    {
       printf("area is greater");
           }
           if (p>a)
           {
           printf("perimeter is greater");
           }
            
        
    return 0;
}