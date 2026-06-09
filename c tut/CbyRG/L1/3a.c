#include <stdio.h>

int main()
{
    printf("hello MOTO\n");
    float a=48;
    float b=7;
    float c1=a/b;
    printf("%f",c1);
    int c2=a/b;
    printf("\n%d",c2);
    float c_=c1-c2;
    float cf=c_*b;
    printf("\n%f",cf);

    return 0;
}
