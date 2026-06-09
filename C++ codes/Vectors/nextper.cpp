#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    v.push_back(2);
    v.push_back(1);
    v.push_back(3);
    v.push_back(4);
    int n=v.size();
    int pi=-1;
    for(int i=n-2;i>=0;i++){
        if(v[i]<v[i+1]){
            pi=i;
            break;
        }
    }
    int i,j;
    for(j=v.size()-1,i=pi;j>i;j--,i++){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
    }
    int temp=v[pi];
    v[pi]=v[j];
    v[j]=temp;
    return 0;
}