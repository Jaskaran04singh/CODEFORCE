#include <bits/stdc++.h>
using namespace std;

int main() {
    
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
           
        }
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            int ai = a[i];
            int max_k = (n + i + 1) / ai; 
            for (int k = 1; k <= max_k; k++) {
                int j = ai * k - (i + 1) - 1; 
                if (j > i && j < n && a[j] == k) {
                    ans++;
                }
            }
        }
        cout << ans << "\n";
    }
    
    return 0;
}