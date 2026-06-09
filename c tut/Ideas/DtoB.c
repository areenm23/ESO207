#include<stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    int i,d=0;
    for(i=0;i<=50;i++){// 2 ki power 50 int ke max se bhi bada h 
        if(pow(2,i)-n>=0) {
            break;
        }
    }//now i has the no of digits in our binary representation 
    int n1=0;
    for(d=i-1;d>=0;d--){
        double p=pow(2,d);
        n1=n/p;
        printf("%d",n1);
        n=n-n1*p;
    }
    return 0;
}