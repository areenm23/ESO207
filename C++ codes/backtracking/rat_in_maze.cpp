#include<bits/stdc++.h>
using namespace std;
int ci=0;
void pathfinder(int n,vector<vector<int>> &maze,int i,int j,char move){
    if(maze[i][j]==1||maze[i][j]==2) return;
    if(i==n-1&&j==n-1){
        ci++;
        return;
    }
    if(i<0||j<0||i>=n||j>=n) return;
    
    if(move!='d'){
        int temp=maze[i][j];
        maze[i][j]=2;
        pathfinder(n,maze,i,j-1,'d');
        maze[i][j]=temp;
    }
    if(move!='t'){
        int temp=maze[i][j];
        maze[i][j]=2;
        pathfinder(n,maze,i,j+1,'t');
        maze[i][j]=temp;
    }
    if(move!='r'){
        int temp=maze[i][j];
        maze[i][j]=2;
        pathfinder(n,maze,i+1,j,'r');
        maze[i][j]=temp;
    }
    if(move!='l'){
        int temp=maze[i][j];
        maze[i][j]=2;
        pathfinder(n,maze,i-1,j,'l');
        maze[i][j]=temp;
    }
}
int main(){
    int n;
    vector<vector<int>> maze;
    return 0;
}