#include <stdio.h>
int main(){
    int m;
    printf("Enter the no of steps");
    scanf("%d",&m);
    int i;
    int j;
    for(i=m;i!=0;i--){
      for(j=1;j<=i;j++)
       {
          printf("%d",j);
       }
       printf("\n");
    }
     return 0;
}