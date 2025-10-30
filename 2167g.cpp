#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n), c(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> c[i];
        
        vector<long long> dp(n);
        long long total = 0;
        for (int i = 0; i < n; i++) {
            dp[i] = c[i];
            for (int j = 0; j < i; j++) {
                if (a[j] <= a[i]) {
                    dp[i] = max(dp[i], dp[j] + c[i]);
                }
            }
            total = max(total, dp[i]);
        }
        
        long long sumAll = 0;
        for (int i = 0; i < n; i++) sumAll += c[i];
        
        cout << sumAll - total << endl;
    }
    
    return 0;
}