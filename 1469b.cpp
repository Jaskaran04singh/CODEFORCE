#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> r(n);
        for(int i = 0; i < n; i++) {
            cin >> r[i];
        }
        int m;
        cin >> m;
        vector<int> b(m);
        for(int i = 0; i < m; i++) {
            cin >> b[i];
        }
        vector<long long> prefr(n + 1, 0);
        vector<long long> prefb(m + 1, 0);
        
        for(int i = 0; i < n; i++) {
            prefr[i + 1] = prefr[i] + r[i];
        }
        for(int i = 0; i < m; i++) {
            prefb[i + 1] = prefb[i] + b[i];
        }
        long long max_r = 0, max_b = 0;
        for(int i = 0; i <= n; i++) {
            max_r = max(max_r, prefr[i]);
        }
        for(int i = 0; i <= m; i++) {
            max_b = max(max_b, prefb[i]);
        }
        cout << max_r + max_b << endl;
    }
    return 0;
}