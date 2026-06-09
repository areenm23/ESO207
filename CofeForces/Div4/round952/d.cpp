#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;
        char grid[n][m];
        int totalHashes = 0;
        int rowSum = 0, colSum = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> grid[i][j];
                if (grid[i][j] == '#') {
                    totalHashes++;
                    rowSum += i + 1;
                    colSum += j + 1; 
                }
            }
        }
        int centerRow = (rowSum + totalHashes - 1) / totalHashes; 
        int centerCol = (colSum + totalHashes - 1) / totalHashes; 

        cout << centerRow << " " << centerCol << endl;
    }

    return 0;
}
