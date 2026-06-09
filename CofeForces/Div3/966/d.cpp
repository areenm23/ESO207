#include <iostream>
#include <vector>
#include <string>
#include <algorithm> // For max

using namespace std;

// Helper function to calculate the sum from index l to r
int calculateSum(const vector<int>& a, int l, int r) {
    int sum = 0;
    for (int i = l; i <= r; ++i) {
        sum += a[i];
    }
    return sum;
}

// Brute force function to find the maximum score
int maxScoreBruteForce(const vector<int>& a, const string& s, int left, int right) {
    int maxScore = 0;

    // Try every pair of L and R within the current range
    for (int l = left; l < right; ++l) {
        if (s[l] == 'L') {
            for (int r = l + 1; r <= right; ++r) {
                if (s[r] == 'R') {
                    // Calculate the sum of the current segment
                    int currentSum = calculateSum(a, l, r);

                    // Calculate the score for the remaining segments after selecting (l, r)
                    int scoreLeft = maxScoreBruteForce(a, s, left, l - 1);
                    int scoreRight = maxScoreBruteForce(a, s, r + 1, right);

                    // Maximize the score using the current segment and any remaining segments
                    maxScore = max(maxScore, currentSum + scoreLeft + scoreRight);
                }
            }
        }
    }

    return maxScore;
}

int main() {
    vector<int> a = {1, 2, 3, 4, 5};
    string s = "LRLRR";
    int result = maxScoreBruteForce(a, s, 0, a.size() - 1);
    cout << "The maximum score is: " << result << endl;

    return 0;
}
