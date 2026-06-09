#include <stdio.h>
int main(){
    int i,j,k;
    int n;
    printf("Enter no of steps ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        
        for(j=1;j<=1;j++){
            
          for(k=(i*i-i+2)/2;k<=(i*i+i)/2;k++){
              
            printf("%d",k);
          }
        }
        printf("\n");
    }
    return 0;
}