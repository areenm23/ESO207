#include<stdio.h>

int main (){
    int a=5;
    printf("%d\n",a);
    int* p=&a;
    *p=7;
    printf("%d\n",*p);
    return 0;
}