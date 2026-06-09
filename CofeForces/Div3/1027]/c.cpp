#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
         int n;
         cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int count=0;
        int opr=0;
        int i=0;
        vector<int> b;
        b.push_back(a[0]);
        for(int i=1;i<n;i++){
            if(a[i]!=a[i-1]) b.push_back(a[i]);
        }
        int inv=0;
        for(int i=0;i<n-1;i++){
            if(a[i]+1>=a[i+1]) inv++;
        }
        if(inv==0){
            cout<<n<<endl;
            continue;
        }
        a=b;
        n=b.size();
        if(n==1){
            cout<<1<<endl;
            continue;
        }
        while(i<n-1){
            int j=i+1;
            int uni=1;
            while(j<n-1&&a[j]==a[j-1]+1){
                j++;
                uni++;
            }
            if(j==n-1) uni++;
            opr+=(uni+1)/2;
            i=j;
        }
        cout<<opr<<endl;
    }
    return 0;
}


