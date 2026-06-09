#include <stdio.h>
int main(){
    int a[7]={1,6,3,4,3,8,9};
    int j,k;
    int az=0;
    for(j=0,k=6;j<=k;j++,k--){
        if(a[j]!=a[k]){
            az=1;
            break;
        }
    }
   if(az=1){
     printf("Not a pallindrome");
   }
   else{
    printf("A pallindrome");
   }
}