#include<stdio.h>
int main(){
    int n;
    printf("Enter the no ");
    scanf("%d",&n);
    int i=1;
    while (n!=0)
    {
        i=i*n;
        n--;
    }
    printf("%d",i);
     return 0;
}