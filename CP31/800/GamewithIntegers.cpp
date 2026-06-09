#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        if(n%3!=0) cout<<"First";
        else cout<<"Second";
        cout<<endl;
    }
}