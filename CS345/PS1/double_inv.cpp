#include <bits/stdc++.h>
using namespace std;

long long countCrossPairs(vector<int> &arr, int left, int mid, int right) {
    long long count = 0;
    int j = mid + 1;

    // Count pairs (i, j) where arr[i] > 2*arr[j]
    for (int i = left; i <= mid; i++) {
        while (j <= right && (long long)arr[i] > 2LL * arr[j]) {
            j++;
        }
        count += (j - (mid + 1));
    }
    return count;
    
}

long long mergeAndCount(vector<int> &arr, int left, int mid, int right) {
    long long count = 0;

    // count cross pairs before merging
    count += countCrossPairs(arr, left, mid, right);

    // standard merge process
    int n1 = mid - left + 1, n2 = right - mid;
    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];

    return count;
}

long long mergeSortAndCount(vector<int> &arr, int left, int right) {
    long long count = 0;
    if (left < right) {
        int mid = left + (right - left) / 2;
        count += mergeSortAndCount(arr, left, mid);
        count += mergeSortAndCount(arr, mid + 1, right);
        count += mergeAndCount(arr, left, mid, right);
    }
    return count;
}

int main() {
    vector<int> arr = {1, 3, 2, 3, 1};
    int n = arr.size();

    long long doubleInversions = mergeSortAndCount(arr, 0, n - 1);
    cout << "Number of double-inversions = " << doubleInversions << endl;

    return 0;
}
