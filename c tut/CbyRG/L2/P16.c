#include <stdio.h>
int main(){
printf("Hello MOTO");
int x,y;
scanf("%d %d",&x ,&y);
if (x==0 && y!=0)
{
    printf("Y AXIS");
}
else if (y==0 && x!=0)
{
    printf("X AXIS");
}
else{
    printf("origin");
}
    return 0;
} 