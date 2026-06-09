#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter a b and c :-");
    scanf("%d %d %d ",&a ,&b ,&c);
    if (a>b)
    {
        if (a>c)
        {
                 printf("a is largest");        
        }
        else{
                 printf("c is greatest");
            }
}
        else{                            //b>a
                    if (b>c)
                    {
                       printf("b is greatest");
                    }
                    else{
                        printf("c is greatest");
                    }
 }
    
    return 0;
}