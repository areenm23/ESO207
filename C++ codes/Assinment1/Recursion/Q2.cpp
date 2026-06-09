#include <iostream>
using namespace std;
int s(int n ,int m){
    if(m!=1){
        return s(s(n,m-1),1);
    }
    else{
        return (n*(n+1))/2;
    }
}
int main()
{
    int n,m;
    cin>>n>>m;
    int sum=0;
    sum=s(n,m);
    cout<<sum;
    return 0;
}