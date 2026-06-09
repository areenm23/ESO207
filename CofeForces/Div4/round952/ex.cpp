#include <iostream>
using namespace std;

int main() {
    
        int n;
        cin >> n;
        long long int a[n];
        int i;
        for(i=0;i<n;i++) cin>>a[i];
        long long int ps[n];
        ps[0]=a[0];
        for(i=1;i<n;i++) ps[i]=a[i]+ps[i-1];
        long long int as=ps[n-1];
        int count=0,j;
        for(i=0;i<n;i++){
            for(j=0;j<=i;j++){
                if(a[j]*2==ps[i]){
                    count++;
                    cout<<a[j]<<" "<<ps[i]<<" ";
                }
            }
        }
        cout<<count<<endl;
        //for(i=0;i<n;i++) cout<<ps[i]<<" ";
    return 0;
}
