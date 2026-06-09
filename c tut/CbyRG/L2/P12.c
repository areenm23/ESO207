#include <stdio.h>
int main(){

    int n;
    printf("Enter the no ");
    scanf("%d",&n);
    if (n%5==0 || n%3==0)
    {
        if (n%15==0)
        {
            printf("F");
        }
        else{
            printf("D");
        }
           }
    return 0;
}