#include <stdio.h>
int main(){
    printf("Helo MOTO\n\n");
    int cp;
    int sp;
    printf("entet cp and sp of product ");
    scanf("%d %d",&cp ,&sp);
    if (cp<sp)
    {
        printf("Congrats we are in a profit of ");
    }
    else{
        printf("So sorry to say we are in a loss of ");
    }
    int q=sp-cp;
    if (q<0)
    {
         q = q*(-1);
    }
    
    printf("%d",q);
    

    // printf("%d\n",cp);
    // printf("\n%d",sp);
    return 0;
}