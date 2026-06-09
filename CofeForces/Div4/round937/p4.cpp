#include <iostream>
#include <vector>
using namespace std;
void primeFactors(int n, vector<int>& factors) {
    // Print the number of 2s that divide n
    while (n % 2 == 0) {
        factors.push_back(2);
        n = n / 2;
    }
  
    // n must be odd at this point. So we can skip one element (i = i + 2)
    for (int i = 3; i * i <= n; i = i + 2) {
        // While i divides n, store i and divide n
        while (n % i == 0) {
            factors.push_back(i);
            n = n / i;
        }
    }
  
    // If n is a prime greater than 2, add it to the factors vector
    if (n > 2) {
        factors.push_back(n);
    }
}
int check(int h){
    int g=h;
    int flag=1;
    while(g!=0){
        if(g%10==0 || g%10==1) flag=1;
        else{
            flag=0;
            return 0;
        }
        g=g/10;
    }
    return flag;
}
int main() {
    int t,i;
    cin>>t;
    for(i=1;i<=t;i++){
        int n;
        cin>>n;
        vector<int> factors;
        primeFactors(n,factors);
        int m=factors.size();
        int flag=1;
        int k;
        for(k=0;k<m;k++){
            int st=check(factors[k]);
            if(st==0){
                flag=0;
                break;
            }
        }
        int flags=check(n);
        if(flags==1){
            cout<<"YES"<<endl;
            continue;
        }
        if(flag==1)cout<<"YES";
        else cout<<"NO";
        cout<<endl;
    }
    return 0;
}
