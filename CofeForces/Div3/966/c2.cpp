#include<bits/stdc++.h>
using namespace std;
bool doesMatchTemplate(const vector<int>& a, const string& s) {
    if (a.size() != s.size()) {
        return false;
    }

    unordered_map<int, char> a_to_s;
    unordered_map<char, int> s_to_a;

    for (size_t i = 0; i < a.size(); ++i) {
        int ai = a[i];
        char si = s[i];

        if (a_to_s.find(ai) != a_to_s.end()) {
            if (a_to_s[ai] != si) {
                return false;
            }
        } else {
            a_to_s[ai] = si;
        }

        if (s_to_a.find(si) != s_to_a.end()) {
            if (s_to_a[si] != ai) {
                return false;
            }
        } else {
            s_to_a[si] = ai;
        }
    }

    return true;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int m;
        cin>>m;
        vector<string> v(m);
        for(int i=0;i<m;i++) cin>>v[i];
        for(int i=0;i<m;i++){
            string s=v[i];
            // int flag=1;
            if(s.length()!=n){
                // flag=0;
                cout<<"NO"<<endl;
                continue;
            }
            bool flag=doesMatchTemplate(a,s);
            if(flag)cout<<"YES";
            else cout<<"NO";
            cout<<endl;
        }
    }
    return 0;
}