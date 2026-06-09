#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int val=stoi(s);
        bool found = false;
        for (int a=0;a<=99&&!found;a++) {
            for(int b=0;b<=99&&!found;b++) {
                if((a+b)*(a+b)==val) {
                    cout<<a<<" "<<b<<endl;
                    found=true;
                }
            }
        }
        if (!found) cout<<-1<<endl;

    }
    return 0;
}


