#include<iostream>
#include<cmath>
using namespace std;
int count_lattice_points(int r) {
    int count = 0;

    // Iterate over the bounding square of the circle with radius r + 1
    for (int x = -r - 1; x <= r + 1; ++x) {
        for (int y = -r - 1; y <= r + 1; ++y) {
            // Check if the distance from the origin falls within the range [r, r + 1)
            double distance = std::sqrt(x * x + y * y);
            if (distance >= r && distance < r + 1) {
                count++;
            }
        }
    }

    return count;
}
int main(){
    int t,z;
    cin>>t;
    for(z=0;z<t;z++){
        int r;
        cin>>r;
        int result = count_lattice_points(r);
        cout<<result<<endl;
    }
    return 0;
}