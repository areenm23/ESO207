#include <bits/stdc++.h>
using namespace std;
bool isSubsequence(const string &s, const string &t) {
    int s_index = 0, t_index = 0;
    while (s_index < s.size() && t_index < t.size()) {
        if (s[s_index] == t[t_index]) {
            t_index++;
        }
        s_index++;
    }
    return t_index == t.size();
}
int main() {
    int T;
    cin >> T;
    while (T--) {
        string s, t;
        cin >> s >> t;

        // int t_index = 0;
        // for (char &ch : s) {
        //     if (ch == '?') {
        //         if (t_index < t.size()) {
        //             ch = t[t_index++];
        //         } else {
        //             ch = 'a';
        //         }
        //     }
        // }
        int i=0;
        int j=0;
        while(j<t.size()){
            while(i<s.size()&&s[i]!='?'&&t[j]==s[i]){
                i++;
                j++;
            }
            while(i<s.size()&&s[i]!='?'&&t[j]!=s[i]){
                i++;
            }
            if(s[i]=='?'){
                s[i]=t[j];
                i++;
                j++;
            }
        }
        if (isSubsequence(s, t)) {
            cout <<"YES"<< endl;
            cout <<s<<endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
