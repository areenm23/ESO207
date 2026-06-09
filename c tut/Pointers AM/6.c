#include<stdio.h>
#include<stdlib.h>
int main (){
    int n=6;
    int*p=(int*)malloc(n*sizeof(int));
    int m=9;
    int *ptr = (int*)realloc(p, m* sizeof(int)); 
    free(ptr);
    return 0;
}