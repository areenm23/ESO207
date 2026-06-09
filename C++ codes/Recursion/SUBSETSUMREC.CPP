#include<iostream>
#include<vector>
using namespace std;
int sum=0;
void s(int a[],int n,int i){
    if(i>=0){
        
        s(a,n,i-1);
        sum=sum+a[i];
        cout<<sum<<" ";
        
        sum=sum-a[i];
        s(a,n,i-1);
        cout<<sum<<" ";
        
    }
    else return;
}
void f(int a[],int n,int i,int sum,vector<int> &result){
    if(i==n){
        result.push_back(sum);
        return;
    }
    else{
        f(a,n,i+1,sum,result);
        f(a,n,i+1,sum+a[i],result);
    }
}
int main(){
    int n;
    cin>>n;
    int a[n];
    int i;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    vector<int> result;
    //s(a,n,n-1);
    f(a,n,0,0,result);
    for(i=0;i< result.size();i++){
        cout<<result[i];
    }
    return 0;
}
