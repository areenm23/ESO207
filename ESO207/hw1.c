#include<stdio.h>
int mp(int a,int b,int c){
    if(b==0) return 1;
    if(b==1) return a;
    long long int result=mp(a,b/2,c);
    result = (result * result) % c;
    if (b%2!=0) result=(result*a)%c;
    return result;
}
int gc(int a,int b){
    if(b==0) return a;
    return gc(b,a%b);
}
int im(int x,int y,int *a,int *b){
    if(x==0){
        *a=0;
        *b=1;
        return y;
    }
    int a1,b1;
    int g=im(y%x,x,&a1,&b1);
    *a=b1-(y/x)*a1;
    *b=a1;
    return g;
}
int miv(int a,int y) {
    return (a%y+y)%y;
}
int main(){
    int n;
    scanf("%d",&n);
    if(n==0){
        int a,b,c;
        scanf("%d %d %d",&a,&b,&c);
        int x=mp(a,b,c);
        printf("%d",x);
    }
    else if(n==1){
        int x,y;
        scanf("%d %d",&x,&y);
        int z=gc(x,y);
        if(z!=1){
            int u=0;
            printf("%d %d",z,u);
        }
        else{
            int a,b;
            int t=im(x,y,&a,&b);
            t=miv(a,y);
            printf("%d %d",z,t);
        }
    }
    return 0;
}