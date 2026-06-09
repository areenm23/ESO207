#include <stdio.h>
int main(){
    int m;
    printf("Enter the no of steps");
    scanf("%d",&m);
    int i;
    int j;
    for(i=1;i<=m;i++){
      for(j=1;j<=i;j++)
       {
          if(j%2==1){
          printf("%d",j);}
       }
       printf("\n");
    }
     return 0;
}