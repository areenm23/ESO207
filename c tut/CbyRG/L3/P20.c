#include <stdio.h>
int main(){
    int n;
    printf("Enter the no ");
    scanf("%d",&n);
    int i=0;
    while (n!=0)
    {
        int z=n/10;
        int z_=z*10;
        int y=n-z_;
        i=i+y;
        n=n/10;
    }
    printf("%d",i);
    return 0;
}