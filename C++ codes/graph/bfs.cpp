#include<bits/stdc++.h>
using namespace std;
vector<list<int>> gr;
vector<int> v;
void dfs(vector<list<int>> &gr,int o,unordered_set<int> &s){
    s.insert(o);
    queue<int> q;
    q.push(o);
    while(q.size()!=0){
        for(auto el:gr[q.front()]){
            if(s.find(el)==s.end()){
                s.insert(el);
                q.push(el);
            }
        }
        v.push_back(q.front());
        q.pop();
    }
    return;
}
int main(){

}