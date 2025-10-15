#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t; // Number of test cases
    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<vector<int>> a(n, vector<int>(m));
        map<int, int> mt; // Map to store first column value and row index
        vector<int> b(n);

        // Input matrix
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> a[i][j];
            }
            mt[a[i][0]] = i;
            b[i] = a[i][0];
        }

        // Sort first column values
        sort(b.begin(), b.end());
        int p = 0;

        // Validate matrix conditions
        for (int j = 0; j < m; j++) {
            for (int i = 0; i < n; i++) {
                int currentRow = mt[b[i]];
                if (i > 0 && a[currentRow][j] <= a[mt[b[i - 1]]][j]) {
                    p++;
                }
                if (i < n - 1 && a[currentRow][j] >= a[mt[b[i + 1]]][j]) {
                    p++;
                }
            }
        }

        // If valid, print reordered row indices
        if (p == 0) {
            for (int i = 0; i < n; i++) { 
                cout << mt[b[i]] + 1 << " "; // +1 for 1-based indexing
            }
            cout << endl;
        } else {
            cout << -1 << endl;
        }
    }
    return 0;
}
