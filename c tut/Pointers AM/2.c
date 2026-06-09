#include<stdio.h>
int main (){
    int a=5;
    printf("%d\n",a);
    int* p=&a;
    printf("%p\n",p);
    return 0;
}