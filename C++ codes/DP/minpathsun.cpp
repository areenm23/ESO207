#include <bits/stdc++.h>
using namespace std;
int solve(int n,int m,vector<vector<int>> &dp,vector<vector<int>> &grid,int i,int j) {
    if (i < 0 || j < 0 || i >= n || j >= m) return INT_MAX;
    if(i==0 && j==0) return grid[0][0];
    if(dp[i][j]!=-1) return dp[i][j];
    int down = solve(n, m, dp,grid,i - 1, j);
    int right = solve(n, m, dp,grid, i, j - 1);
    return dp[i][j]=min(down, right) + grid[i][j];
}
int main() {
    int n;
    cin>>n;
    int m;   
    cin>>m;
    vector<vector<int>> grid(n,vector<int>(m));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }
    vector<vector<int>> dp(n + 5,vector<int>(m + 5, -1));
    // int ans = solve(n, m, dp,grid, n - 1, m - 1);
    dp[0][0] = grid[0][0];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i==0 && j==0) continue; 
            int up=INT_MAX;
            int left=INT_MAX;
            if(i-1 >= 0) up=dp[i - 1][j]+grid[i][j];
            if(j-1 >= 0) left=dp[i][j - 1]+grid[i][j];
            dp[i][j]=min(up, left);
        }
    }
    cout << dp[n-1][m-1] << endl;
    return 0;
}
