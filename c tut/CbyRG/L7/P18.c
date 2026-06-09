#include <stdio.h>
#include <limits.h>
int main(){
    int a[5];
    for(int i=0;i<=4;i++){
        printf("Index no %d ;",i);
        scanf("%d",&a[i]);
    }
    int x= INT_MIN;
    int y= INT_MIN;
    for(int j=0;j<=4;j++){
        if(a[j]>x){
            y=x;
            x=a[j];
        }
        else if(x==a[j]){
            
        }
        else if (y<a[j])
        {
           y=a[j];
        }    
    }
    printf("%d",y);
    return 0;
}