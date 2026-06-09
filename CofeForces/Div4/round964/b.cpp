#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        vector<int> c(4);
        pair<int,int> a;
        pair<int,int> b;
        cin>>a.first>>a.second>>b.first>>b.second;
        int result =0;
        if(a.first>b.first&&a.second>b.second) result++;
        else if(a.first>=b.first&&a.second>b.second) result++;
        else if(a.first>b.first&&a.second>=b.second) result++;

        if(a.first>b.second&&a.second>b.first) result++;
        else if(a.first>=b.second&&a.second>b.first) result++;
        else if(a.first>b.second&&a.second>=b.first) result++;

        if(a.second>b.first&&a.first>b.second) result++;
        else if(a.second>=b.first&&a.first>b.second) result++;
        else if(a.second>b.first&&a.first>=b.second) result++;

        if(a.second>b.second&&a.first>b.first) result++;
        else if(a.second>=b.second&&a.first>b.first) result++;
        else if(a.second>b.second&&a.first>=b.first) result++;
        cout <<  result << endl;
    }
    
    return 0;
}
