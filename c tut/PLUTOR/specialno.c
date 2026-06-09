#include <stdio.h>
#include <math.h>
int main () {
    int n;
    scanf("%d",&n);
    int i=n/10,count=1;
    float j=n/10.0;
    while(i!=0){
        count++;
        i=i/10,j=j/10.0; 
    }
    float s;
    int t=n;
    double v=0,x=0;
    for(i=1;i<=count;i++){
        s=t/10.0;
        t=t/10;
        x=pow((s-t)*10,3);
        v=v+x;
    }
    int c=(2*v+1)/2;
    if(c==n){
        printf("YES");
    }
    else{
        printf("NO");
    }
    return 0;
}