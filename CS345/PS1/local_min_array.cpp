#include <bits/stdc++.h>
using namespace std;

int findLocalMinima(vector<int> &A) {
    int n = A.size();
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        bool leftOK = (mid == 0 || A[mid] < A[mid - 1]);
        bool rightOK = (mid == n - 1 || A[mid] < A[mid + 1]);

        if (leftOK && rightOK) {
            return mid; // found local minima
        }
        if (mid > 0 && A[mid - 1] < A[mid]) {
            high = mid - 1; // go left
        } else {
            low = mid + 1; // go right
        }
    }
    return -1; // should never happen
}

int main() {
    vector<int> A = {9, 6, 3, 8, 10, 15};
    int idx = findLocalMinima(A);
    cout << "Local minima found at index " << idx 
         << " with value " << A[idx] << endl;
    return 0;
}
