#include <stdio.h>
int main(){
    printf("Hello MOTO");
    float x1,y1;
    float x2,y2;
    float x3,y3;
    scanf("%f%f%f%f%f%f",&x1 ,&x2 ,&x3 ,&y1 ,&y2 ,&y3);
    int m1=(y2-y1)/(x2-x1);
    int m2=(y3-y2)/(x3-x2);
    if (m1==m2)
    {
        printf("given points are on a straight line of slope %d",m1);
    }
    else{
        printf("They form a triangle");
    }
    
    return 0;
}