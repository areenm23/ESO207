#include <iostream>
#include <vector>
using namespace std;
bool il(char d){
    return d>='5' &&d<='9';
}
bool canBeSumOfTwoLargeIntegers(long long int x) {
    // Convert the number to a string to easily access individual digits
    string s = to_string(x);
    int n = s.length();
    if(x%2!=0) return false;
    long long int y=x/2;
    string h=to_string(y);
    if(h.length()!=n-1) return false;
    for(char c:h){
        if(!il(c)) return false;
    }
    long long int o=x-y;
    string j=to_string(o);
    for(char c:j) if( !il(c)) return false;
    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long int x;
        cin >> x;
        if (canBeSumOfTwoLargeIntegers(x)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
