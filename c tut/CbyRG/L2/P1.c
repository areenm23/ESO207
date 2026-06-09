#include <stdio.h>

int main()
{
    printf("Hello MOTO\n\n");
    int n;
    printf("Enter the no : ");
    scanf("%d",&n);
    if (n%2==0)
    {printf("EVEN no"); 
    }
    else{
        printf("ODD no\n");
    }
    //2 options as you wish 😁
    if (n%2!=0)
    {
        printf("ODD no");
    }
    
    return 0;
}