#include <stdio.h>
int main(){
    printf("Hello MOTO\n");
    int cp,sp;
    printf("Enter cp and sp");
    scanf("%d %d",&cp ,&sp);
    if (cp>sp)
    {
        printf("You are in loss");
    }
    else if (sp>cp)
    {
        printf("You are in profit");
    }
    else{
        printf("no profit no loss");
    }

    return 0;
}