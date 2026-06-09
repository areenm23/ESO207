#include <iostream>
using namespace std;
void p(int n){
    if(n>0){
        cout<<n<<" ";
        p(n-5);
        cout<<n<<" ";
        return;
    }
    else{
        cout<<n<<" ";
        return;
    }
    return;
}
int main()
{
    int n;
    cin>>n;
    p(n);
    return 0;
}