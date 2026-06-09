#include<iostream>
using namespace std;
int rf(double n){
    long long int m=n;
    int h=n-(double)m;
    if(h<0.5) return 0;
    else return 1;
}
int main(){
    int t,z;
    cin>>t;
    for(z=0;z<t;z++){
        int n,k,q;
        cin>>n>>k>>q;
        int a[k];
        int b[k];
        int p[q];
        int i;
        for(i=0;i<k;i++) cin>>a[i];
        for(i=0;i<k;i++) cin>>b[i];
        for(i=0;i<q;i++) cin>>p[i];
        for(i=0;i<q;i++){
            int j;
            for(j=0;j<k;j++){
                if(a[j]>=p[i]) break;
            }
            if(a[j]==p[i]){
                cout<<b[j]<<" ";
                continue;
            }
            if(j==0){
                double speed=(double)a[0]/(double)b[0];
                double tz=speed*p[i];
                cout<<(long long int)tz<<" ";
                continue;
            }
            double speed=(double)(a[j]-a[j-1])/(double)(b[j]-b[j-1]);
            double tz=speed*p[i];
            cout<<(long long int)tz+b[j-1]<<" ";
        }
        cout<<endl;
    }
    return 0;
}