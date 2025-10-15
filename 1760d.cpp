#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; ++i) {
            cin >> v[i];
        }
        
        if (n == 1) {
            cout << "YES\n";
            continue;
        }
        
        vector<pair<int, int>> c;
        int l = 0;
        while (l < n) {
            int r = l;
            while (r + 1 < n && v[r + 1] == v[l]) {
                r++;
            }
            bool left = (l == 0) || (v[l - 1] > v[l]);
            bool right = (r == n - 1) || (v[r] < v[r + 1]);
            if (left && right) {
                c.emplace_back(l, r);
            }
            l = r + 1;
        }
        
        if (c.size() == 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}