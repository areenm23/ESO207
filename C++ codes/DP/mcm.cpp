#include<bits/stdc++.h>
using namespace std;
int matrixChainMultiplication(vector<int>& arr) {
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));
    for (int l = 2; l < n; ++l) {
        for (int i = 1; i < n - l + 1; ++i) {
            int j = i + l - 1;
            dp[i][j] = INT_MAX;
            for (int k = i; k < j; ++k) {
                int cost = dp[i][k] + dp[k + 1][j] + arr[i - 1] * arr[k] * arr[j];
                if (cost < dp[i][j])
                    dp[i][j] = cost;
            }
        }
    }
    return dp[1][n - 1];
}
int f(vector<int> &a,int i,int j){
    if(i==j-1){
        return 0;
    }
    if(i==j-2){
        return a[i]*a[i+1]*a[i+2];
    }
    int mz=INT_MAX;
    for(int k=i+1;k<j;k++){
        int ways=f(a,i,k)+f(a,k,j)+a[i]*a[j]*a[k];
        mz=min(mz,ways);
    }
    return mz;
}
int main(){
    vector<int> a={40,20,30,10,30};
    int n=a.size();
    cout<<f(a,0,n-1);
    return 0;
}