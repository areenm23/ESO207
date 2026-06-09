#include <stdio.h>
int main(){
   float a,r;
   printf("Enter th first term and common ratio of G.P");
   scanf("%f %f",&a ,&r);
   float n;
   printf("No of desired terms ");
   scanf("%f",&n);
   for(int i=1;i<=n;i++){
    printf("%f",a);
    a=a*r;
   }
    return 0;
}