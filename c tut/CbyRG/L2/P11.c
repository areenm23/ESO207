#include<stdio.h>
int main(){
    printf("Hello MOTO\n");
    int n;
    printf("Enter n");
    scanf("%d",&n);
    if (n%3==0)
    {
        if (n%5==0)
        {
            printf("div by 5 and 3");
        }
        else{
            printf("not div by 5 and 3");
        }
        
    }
     else{
            printf("not div by 5 and 3");
        }
    
    
    return 0;
}