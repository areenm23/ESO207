#include <stdio.h>

int main()
{
    printf("Hello World\n");
    int i,j;
    int n;
    printf("Till which alphabel you want");
    scanf("%d",&n);
    n=n+64;
    for(i=65;i<=n;i++){
        
        for(j=65;j<=i;j++){
            printf("%c",j);
        }
         printf("\n");
    }

    return 0;
}