#include <stdio.h>

int main()
{
    int n=5,m=3;
    int i,j,l;
    for(i=1;i<=n;i++){
        for(l=0;l<m;l++){
        for(j=n-i;j>0;j--){
            printf(" ");
        } 
            int k=5;
            while(k!=6-i){
                printf("%d",k);
                k--;
            }
            while(k!=6){
                printf("%d",k);
                k++;
            }
        for(j=n-i;j>0;j--){
            printf(" ");
        }
        }
        printf("\n");
    }
    return 0;
}
/* 2i-1 places 
    5
   545
  54345
 5432345
543212345
 5432345
  54345
   545
    5     */