#include<iostream>
#include<string>
#include<stack>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,f,k;
        cin>>n>>f>>k;
        int a[n];
        int i;
        int h[n];
        for(i=0;i<n;i++){
            cin>>a[i];
            
            h[a[i]-1]++;
        }
        f=a[f-1];
        i=n-1;
        while(k>0){
            if(h[i]>0)h[i]--;
            else if(h[i]=0)i--;
            k--;
        }
        if(i>f-1) cout<<"YES";
        if(i<f-1) cout<<"NO";
        if(i==f-1){
            if(a[f-1]>0) cout<<"MAYBE";
            else cout<<"NO";
        }
        cout<<endl;
        t--;
    }
    return 0;
}