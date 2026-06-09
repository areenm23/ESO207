#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t!=0){
        int n;
        cin>>n;
        if(n%2==0){
            cout<<"NO"<<endl;
            continue;
        }
        int i;
        int a[n];
        for(i=0;i<n;i++) cin>>a[i];
        int m=n/2;
        int flag=1;
        if(a[0]!=n){
            cout<<"NO";
            cout<<endl;
            continue;
        }
        i=1;
        while(i<=n){
            int no=0;
            for(int j=0;j<n;j++){
                if(a[j]>=i) no++;
                else break;
            }
            if(no!=a[i-1]){
                flag=0;
                break;
            }
            i++;
        }
        if(flag==0) cout<<"NO";
        else cout<<"YES";
        cout<<endl;
        t--;
    }
}