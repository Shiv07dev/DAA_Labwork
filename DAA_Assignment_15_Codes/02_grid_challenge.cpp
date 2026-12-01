#include <bits/stdc++.h>
using namespace std;

string gridChallenge(vector<string> grid) {
    int rows = grid.size();
    int cols = grid[0].size();

    // Sort each row in ascending order
    for (int i = 0; i < rows; i++) {
        sort(grid[i].begin(), grid[i].end());
    }

    // Check whether each column is sorted
    for (int i = 1; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (grid[i][j] < grid[i - 1][j]) {
                return "NO";
            }
        }
    }

    return "YES";
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<string> grid(n);

        for (int i = 0; i < n; i++) {
            cin >> grid[i];
        }

        cout << gridChallenge(grid) << endl;

    }

    return 0;
}
