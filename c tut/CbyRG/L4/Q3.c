#include <stdio.h>
int main(){
    int m;
    printf("Enter the numbers you need in pattern");
    scanf("%d",&m);
    int i;
    int j;
    for(i=1;i<=m;i++){
      for(j=1;j<=m;j++)
       {
          printf("%d",j);
       }
       printf("\n");
    }
     return 0;
}