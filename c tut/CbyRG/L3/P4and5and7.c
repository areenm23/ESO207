#include <stdio.h>
int main(){
    int a,d;
    printf("Enter the first term(a) and common diffrence(d) of the A.P");
    scanf("%d %d",&a ,&d);
    int n;
    printf("Enter the no of terms you want in A.P");
    scanf("%d",&n);
    if (d>=0)
    {
        for (int i=a;i<=(a+(n-1)*d);i++)
    {
        if((i-a)%d==0){
            printf("%d ",i);
        }
    }   }
    else{
        for(int j=a;j>=(a+(n-1)*d);j--){
            if ((j-a)%d==0)
            {
                printf(" %d ",j);
            }
    }
        }
    return 0;
}