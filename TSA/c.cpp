#include <bits/stdc++.h>
using namespace std;
int32_t main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n+1),t(n+2),s(n+2),j(n+2);
        for (int i=1;i<=n;i++){
            cin>>a[i];
            j[i]=a[i];
        }
        int amx=n+1;
        for (int i=1;i<=n;i++){
            s[i]=amx;
            j[i]=amx-a[i];
        }
        for (int i=n;i>=1;i--){
            t[i]=s[a[i]];
            s[a[i]]=i;
            j[i]+=t[i];
            if(j[i]>n) j[i]=n+1;
        }
        int p=1,count=0;
        while(p<=n){
            int end=p;
            while(1&&j[0]>-1){
                int nut=0;
                for(int i=p;i<=end;i++){
                    nut=max(nut,t[i]);
                    j[0]++;
                }
                count++;
                if(nut>n){
                    break;
                    j[0]--;
                }
                p=end+1;
                end=nut;
            }
            j[0]++;
            break;
        }
        cout<<count<<endl;
    }
}
