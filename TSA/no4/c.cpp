#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    int k;
    int m;
    cin>>m>>k;
    if(m==n){
        int a=0;
        for(auto i:v){
            a+=i;
        }
        cout<<a;
    }
    else{
        int ans=0;
        priority_queue<int> p,q;
        for(int i=0;i<k;i++){
            p.push(v[k]);
            q.push(v[n-1-i]);
        }
        int i=k;
        int j=n-k;
        while(i<j&&m!=0){
            if(p.top()>q.top()){
                ans+=p.top();
                cout<<p.top()<<endl;
                p.pop();
                if(i<n) p.push(v[++i]);
                m--;
            }
            else{
                ans+=q.top();
                cout<<q.top()<<endl;
                q.pop();
                if(j>0) q.push(v[--j]);
                m--;
            }
        }
        if(m!=0){
            while (m > 0 && !q.empty()) {
                p.push(q.top());
                q.pop();
            }
            while ( !p.empty()) {
                ans += p.top();
                p.pop();
                m--;
            }
        }
        cout<<ans<<m;
    }
    return 0;

}

