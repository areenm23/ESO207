#include <bits/stdc++.h>
using namespace std;

// Function to check if t is a subsequence of s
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
        if(s.size()==t.size()){
            int flag=1;
            for(int i=0;i<s.size();i++){
                if(s[i]=='?'){
                    continue;
                }
                if(s[i]!=t[i]){
                    flag=0;
                    break;
                }
            }
            if(flag==1){
                cout<<"YES"<<endl<<t<<endl;
            }
            else cout<<"NO"<<endl;
            continue;
        }
        int i = 0; // Pointer for s
        int j = 0; // Pointer for t

        // First pass: Replace '?' with characters from t
        while (j < t.size() && i < s.size()) {
            if (s[i] == '?') {
                s[i] = t[j];
                j++;
            }
            i++;
        }

        // Replace remaining '?' with 'a'
        for (int k = 0; k < s.size(); k++) {
            if (s[k] == '?') {
                s[k] = 'a';
            }
        }

        // Check if t is a subsequence of s
        if (isSubsequence(s, t)) {
            cout << "YES" << endl;
            cout << s << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
