#include <stdio.h>
int main(){
    char i;
    scanf("%c",&i);
    if (i>=65 && i<=90)
    {
        printf("U case");
    }
    else if (i>=97 && i<=122)
    {
        printf("L case");
    }
    else{
        printf("not a character");
    }
    return 0;
}