#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(m);
        for (int i = 0; i < m; i++) {
            cin >> a[i];
        }
        vector<int> cnt(n + 1, 0);
        for (int i = 0; i < m; i++) {
            int limit = min(a[i], n); 
            cnt[limit]++;
        }
        for (int x = n - 1; x >= 1; x--) {
            cnt[x] += cnt[x + 1];
        }
        
        ll ans = 0;        
        for (int k = 1; k <= n - 1; k++) {
            ll left = cnt[k];        
      
            ll right = cnt[n - k];    
            if (left == 0 || right == 0) continue; 
            ans += left * right;    

            ans -= cnt[max(k, n - k)];
            cout << ans << "\n";
        }
    
        cout << ans << "\n";
    }
    return 0;
}