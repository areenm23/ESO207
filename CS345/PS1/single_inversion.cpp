#include <bits/stdc++.h>
using namespace std;

long long mergeAndCount(vector<int> &arr, int left, int mid, int right) {
    long long count = 0;
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
            count += (n1 - i);  // all remaining in L[] are greater than R[j]
        }
    }

    // Copy remaining elements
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
    vector<int> arr = {2, 4, 1, 3, 5};
    int n = arr.size();

    long long inversions = mergeSortAndCount(arr, 0, n - 1);
    cout << "Number of inversions = " << inversions << endl;

    return 0;
}
