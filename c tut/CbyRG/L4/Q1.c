#include <stdio.h>
int main(){
    int n,m;
    printf("Enter the no of rows and colms");
    scanf("%d%d",&m,&n);
    int i;
    int j;
    for(i=1;i<=n;i++){
      for(j=1;j<=m;j++)
       {
          printf("*");
       }
       printf("\n");
    }
     return 0;
}