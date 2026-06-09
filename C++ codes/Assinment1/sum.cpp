#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t!=0){
        long long int n;
        cin>>n;
        long long int sum=1;;
        while(n!=1){
            sum=sum+n;
            if(n%2==0){
                n=n/2;
            }
            else{
                n=(n-1)/2;
            }
        }
        t--;
        cout<<sum<<endl;
    }
}