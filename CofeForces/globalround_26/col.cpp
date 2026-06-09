#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t>0){
        int c=0;
        int n;
        cin>>n;
        int a[n];
        int i;
        for(i=0;i<n;i++) cin>>a[i];
        if(a[0]==a[n-1]){
            cout<<"NO"<<endl;
            t--;
            continue;
        }
        // int x=0,y=0;
        // for(i=1;i<n;i++) if(a[i]==a[0]) x++;
        // for(i=n-2;i>0;i--) if(a[i]==a[n-1]) y++;
        // if(x>0){
        //     vector<char> colors(n, 'R');
        //     colors[n-1] = 'B';
        //     for (int i = n-2; i>n-1-y;i--){
        //         colors[i]='B';
        //     }
        //     cout<<"YES"<<endl;
        //     for (int i = 0; i < n; ++i) cout << colors[i];
        //     cout<<endl;
        //     t--;
        //     continue;
        // }
        vector<char> colors(n, 'R');
        colors[n-1] = 'B';
        if(a[0]==a[n-2]) colors[n-2]='B';
        cout<<"YES"<<endl;
        for (int i = 0; i < n; ++i) cout << colors[i];
        cout<<endl;
        t--;
    }
    return 0;
}