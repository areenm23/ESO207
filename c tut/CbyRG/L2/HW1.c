#include <stdio.h>
int main () {
    printf("Helo MOTO\n\n");
    int y;
    printf("Enter the year to be checked\n\n");
    scanf("%d",&y);
    if(y%4==0){
        printf("LEAP YEAR");
    }
    else{
        printf("not a LEAP YEAR");
    }
    
    return 0;
}