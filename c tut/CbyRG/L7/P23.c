#include <stdio.h>
int main(){
    int a[9]={1,2,0,5,7,7,2,1,0};
    int i;
    int x=6,b=0;
    for(i=0;i<=8;i++){
        if(x==a[i]){
            printf("given no is present and indes %d \n",i);
            b++;
        }
        }
    if(b==0){
        printf("given element is not present");
    }
    return 0;
}