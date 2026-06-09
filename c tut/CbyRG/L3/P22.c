#include <stdio.h>
int main(){
    int n;
    printf("Enter the no ");
    scanf("%d",&n);
    int i=0;
    while (n!=0)
    {
        if (n%2==0)
        {
            i=i+n;
        }
        else{
            i=i-n;
        }
        n--;
    }
    printf("%d",i);
    return 0;
}