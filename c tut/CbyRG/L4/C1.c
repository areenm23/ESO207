#include <stdio.h>
int main()
{
    int n;
    printf("Enter the no of steps in pattern ");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            if(j%2!=1){
                printf("%d",j);
            }
            else{
                printf("%c",j+64);
            }
        }
        printf("\n");
    }
    return 0;
}