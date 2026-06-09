#include<stdio.h>
#include<math.h>
#include<limits.h>
#define srt LLONG_MAX
int pr(int c){
    if(c==-1||c==-2) return 1;
    if(c==-3) return 2;
    if(c==-4) return 3;
    if(c==-5) return 4;
    else return 5;
}
int opr(int v1,int v2,int c){
    if(c==-2) return v1+v2;
    else if(c==-1) return v2-v1;
    else if(c==-3) return v1*v2;
    else if(c==-4) return v2/v1;
    else if(c==-5) return pow(v2,v1);
}
long long int min(long long int a,long long int b){
    if(a<=b) return a;
    else return b;
}
void cal(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    int v[n];
    int o[n];
    int iv=0,io=0;
    for(int i=0;i<n;i++){
        if(a[i]>=0){
            v[iv++]=a[i];
        }
        else{
            if(io==0||a[i]==-6) o[io++]=a[i];
            else if(o[io-1]==-6)  o[io++]=a[i];
            else if(a[i]==-7){
                while(o[io-1]!=-6){
                    int v1=v[--iv];
                    int v2=v[--iv];
                    int c=o[--io];
                    int vr=opr(v1,v2,c);
                    v[iv++]=vr;
                }
                io--;
            }
            else if(pr(o[io-1])<pr(a[i])) o[io++]=a[i];
            else{
                while(io>0&&(pr(o[io-1])>pr(a[i]) || (pr(o[io-1])==pr(a[i])&&a[i]!=-5))){
                    int v1=v[--iv];
                    int v2=v[--iv];
                    int c=o[--io];
                    int vr=opr(v1,v2,c);
                    v[iv++]=vr;
                }
                o[io++] = a[i];
            }
        }
    }
    while(io>0){
        int v1=v[--iv];
        int v2=v[--iv];
        int c=o[--io];
        int vr=opr(v1,v2,c);
        v[iv++]=vr;
    }
    printf("%d",v[0]);
}
long long int mcm(int a[],int i,int j,int n,long long int dp[n][n]){
    if(i+1==j) return 0;
    else if(i+2==j) return a[i]*a[i+1]*a[i+2];
    if(dp[i][j]!=-1) return dp[i][j];
    long long int z=srt;
    for(int k=i+1;k<j;k++){
        z=min(z,mcm(a,i,k,n,dp)+mcm(a,k,j,n,dp)+a[i]*a[j]*a[k]);
    }
    return dp[i][j]=z;
}
int main(){
    int flag;
    scanf("%d",&flag);
    if(flag==0){
        cal();
    }
    else{
        int n;
        scanf("%d",&n);
        int a[n];
        for(int i=0;i<n;i++) scanf("%d",&a[i]);
        long long int dp[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++) dp[i][j]=-1;
        }
        printf("%lld",mcm(a,0,n-1,n,dp));
    }
    return 0;
}