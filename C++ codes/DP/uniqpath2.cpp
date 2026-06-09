#include <bits/stdc++.h>
using namespace std;
int solve(int n,int m,vector<vector<int>> &dp,vector<vector<int>> &grid,int i,int j) {
    if (i < 0 || j < 0 || i >= n || j >= m) return 0;
    if(i==0 && j==0) return 1;
    if(grid[i][j]==1) return 0; // If the cell is blocked, return 0
    if(dp[i][j]!=-1) return dp[i][j];
    int down = solve(n, m, dp,grid,i - 1, j);
    int right = solve(n, m, dp,grid, i, j - 1);
    return dp[i][j]=down+right;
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
    dp[0][0] = 1;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i==0 && j==0) continue; 
            int up=0;
            int left=0;
            if(i-1 >= 0&&grid[i-1][j]!=1) up=dp[i - 1][j];
            if(j-1 >= 0&&grid[i][j-1]!=1) left=dp[i][j - 1];
            dp[i][j]=up+left;
        }
    }
    cout << dp[n-1][m-1] << endl;
    return 0;
}
