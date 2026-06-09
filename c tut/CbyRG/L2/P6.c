#include <stdio.h>
int main(){
    printf("Hello MOTO\n");
    int n;
    printf("Enter the no\n");
    scanf("%d",&n);
    if (n>99 && n<999)
    {
        printf("3 digit no");
    }
    else{
        printf("The given no does not have 3 fucking digits");
    }
    
    return 0;
}