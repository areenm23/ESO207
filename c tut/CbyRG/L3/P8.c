#include <stdio.h>
int main(){
    int n;
    int a=0;
    printf("Enter the no to be checked");
    scanf("%d",&n);
    for(int i=2;i<n;i++){
        if (n%i!=0)
        {
            a=1;
            if(a==1){
                printf("no is prime");
                break;
            }
        }
        else{
            printf("no is not prime");
            break;
        }
     }
    return 0;
}