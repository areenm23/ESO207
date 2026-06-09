#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<pair<int, int>> monsters(n);
        vector<int> x_coords(n), y_coords(n);
        for (int i = 0; i < n; ++i) {
            cin >> monsters[i].first >> monsters[i].second;
            x_coords[i] = monsters[i].first;
            y_coords[i] = monsters[i].second;
        }
        
        if (n == 1) {
            cout << 1 << endl;
            continue;
        }
        
        sort(x_coords.begin(), x_coords.end());
        sort(y_coords.begin(), y_coords.end());
        
        int min_x1 = x_coords[0], min_x2 = x_coords[1];
        int max_x1 = x_coords[n-1], max_x2 = x_coords[n-2];
        
        int min_y1 = y_coords[0], min_y2 = y_coords[1];
        int max_y1 = y_coords[n-1], max_y2 = y_coords[n-2];
        
        int original_area = (max_x1 - min_x1 + 1) * (max_y1 - min_y1 + 1);
        int min_area = max(original_area, n);
        
        for (const auto& monster : monsters) {
            int x = monster.first, y = monster.second;
            bool is_extreme = false;
            if (x == min_x1 || x == max_x1 || y == min_y1 || y == max_y1) {
                is_extreme = true;
            }
            if (!is_extreme) continue;
            
            int new_min_x = (x == min_x1) ? min_x2 : min_x1;
            int new_max_x = (x == max_x1) ? max_x2 : max_x1;
            int new_min_y = (y == min_y1) ? min_y2 : min_y1;
            int new_max_y = (y == max_y1) ? max_y2 : max_y1;
            
            int current_area = (new_max_x - new_min_x + 1) * (new_max_y - new_min_y + 1);
            current_area = max(current_area, n - 1); // At least n-1 cells needed
            if (current_area < min_area) {
                min_area = current_area;
            }
        }
        
        cout << min_area << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}