#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    vector<int> ans;
    int odd=0;
    int even=0;
    for(int i=0;i<n-1;i++){
        if(v[i]%2==0) even++;
        else odd++;
        if(odd==even){
            int ro=0,re= 0;
            for (int j=i+1;j<n;++j) {
                if (v[j] % 2 == 0) re++;
                else ro++;
            }
            if (ro==re){
                int cost=abs(v[i]-v[i + 1]);
                ans.push_back(cost);
            }
        }
    }
    sort(ans.begin(),ans.end());
    int count=0;
    int i=0;
    while(i<ans.size()&&k>0){
        if(k-ans[i]>=0){
            count++;
            k-=ans[i];
            i++;
        }
        else break;
    }
    cout<<count<<endl;
    return 0;
}

