#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> arr(m);
        for (int i = 0; i < m; i++) {
            cin >> arr[i];
        }

        for (int i = 0; i < n; i++) {
            int p = 0, j = i;
            while (p < 6) {
                cout << arr[j] << " ";
                if(j>=m)
            }
            cout << endl;
        }
    }
    return 0;
}