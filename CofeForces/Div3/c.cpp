#include<bits/stdc++.h>
using namespace std;
vector<int> getNeimarkLockCode(int n) {
    vector<int> perm(n);
    for (int i = 0; i < n; ++i) {
        perm[i] = i + 1;
    }
    while (true) {
        bool isValid = true;
        for (int k = 0; k < n; ++k) {
            int fixedPoints = 0;
            for (int i = 0; i < n; ++i) {
                if (perm[(i + k) % n] == i + 1) {
                    fixedPoints++;
                }
            }
            if (fixedPoints != 1) {
                isValid = false;
                break;
            }
        }
        if (isValid) {
            return perm;
        }
        if (!next_permutation(perm.begin(), perm.end())) {
            return {-1};
        }
    }
}

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v=getNeimarkLockCode(n);
        for(auto i:v) cout<<i<<" ";
        cout<<endl;
    }
    return 0;
}