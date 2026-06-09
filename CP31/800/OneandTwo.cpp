// #include<bits/stdc++.h>
// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         vector<long long> a(n);
//         for(int i = 0; i < n; i++){
//             cin>>a[i];
//         }
//         int ans = INT_MAX;
//         for(int i=1;i<n;i++) a[i]*=a[i-1];
//         for(int i=1;i<n-2;i++){
//             if(a[i]==a[n-1]/a[i+1]){
//                 ans=i+1;
//                 break;
//             }
//         }   
//         if(a[n-1]/a[n-2]==a[n-2]) ans=min(ans,n-1);
//         if(a[n-1]/a[0]==a[0]) ans=min(ans,1);
//         if(ans==INT_MAX) cout<<"-1\n";
//         else cout<<ans<<"\n";
//     }
// }


#include <bits/stdc++.h>
using namespace std;

// Count number of times x is divisible by 2
int count2(int x) {
    int cnt = 0;
    while (x % 2 == 0) {
        cnt++;
        x /= 2;
    }
    return cnt;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n), twos(n);

        // Step 1: Count 2's for each element
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            twos[i] = count2(a[i]);
        }

        // Step 2: Prefix sum of 2's
        vector<int> prefix(n);
        prefix[0] = twos[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + twos[i];
        }

        int total = prefix[n - 1];
        int ans = -1;

        // Step 3: Check each i for prefix == suffix (skipping i+1)
        for (int i = 0; i < n - 2; i++) {
            int left = prefix[i];
            int right = total - prefix[i + 1];
            if (left == right) {
                ans = i + 1; // 1-based index
                break;       // first (smallest) valid i
            }
        }

        // No need for edge checks now — the loop handles all valid i
        cout << ans << "\n";
    }
}
