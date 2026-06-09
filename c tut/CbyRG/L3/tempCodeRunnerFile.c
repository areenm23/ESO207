#include <stdio.h>
int main(){
    int n;
    printf("Enter the no ");
    scanf("%d",&n);
    int i=0;
    while (n!=0)
    {
        int z=n/10;
        float z_=n/10.0;
        float y=(z_-z)*10;
        i=i+y;
    }
    printf("%d",i);
    return 0;
}