#include <stdio.h>

int main()
{
    int n,k,rep;

    // printf("Enter the half-height : ");
    scanf("%d",&n);
    k=(n+1)/2;
    // printf("Enter the reps : ");
    scanf("%d",&rep);

    for(int i = 1; i<=n;i++)
    {
        for(int r=1;r<=rep;r++)
        {
            
            for(int j=1;j<=n-i;j++)
            {
                printf(" ");
            }

            for(int j=1;j<=((i+1)/2);j++)
            {
                printf("%d ",j);
            }

            for(int j=((i)/2);j>=1;j--)
            {
                printf("%d ",j);
            }
            
            for(int j=1;j<=n-i;j++)
            {
                printf(" ");
            }
        }

        printf("\n");
    }
    
    for(int i = n-1; i>=1;i--)
    {
        for(int r=1;r<=rep;r++)
        {
            
            for(int j=1;j<=n-i;j++)
            {
                printf(" ");
            }

            for(int j=1;j<=((i+1)/2);j++)
            {
                printf("%d ",j);
            }

            for(int j=((i)/2);j>=1;j--)
            {
                printf("%d ",j);
            }
            
            for(int j=1;j<=n-i;j++)
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}