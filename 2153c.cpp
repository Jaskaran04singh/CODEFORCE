#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        
        map<long long, int> freq;
        for (int i = 0; i < n; i++) {
            freq[a[i]]++;
        }
        
        long long base_S = 0;
        int base_n = 0;
        long long base_M = 0;
        vector<long long> odds;
        for (auto& p : freq) {
            long long l = p.first;
            int f = p.second;
            int pairs = f / 2;
            base_S += 2LL * pairs * l;
            base_n += 2 * pairs;
            if (pairs > 0) {
                base_M = max(base_M, l);
            }
            if (f % 2 == 1) {
                odds.push_back(l);
            }
        }
        
        sort(odds.begin(), odds.end());
        reverse(odds.begin(), odds.end());
        int m = odds.size();
        
        long long ans = 0;
        
        if (base_n >= 3 && base_S > 2LL * base_M) {
            ans = base_S;
        }
        
        long long best_one = 0;
        int pos1 = 0;
        while (pos1 < m) {
            long long x = odds[pos1];
            long long tot_S = base_S + x;
            long long tot_M = max(base_M, x);
            int tot_n = base_n + 1;
            if (tot_n >= 3 && tot_S > 2LL * tot_M) {
                best_one = x;
                break;
            }
            pos1++;
        }
        if (best_one > 0) {
            ans = max(ans, base_S + best_one);
        }
        
        
        long long best_two = 0;
        int pos = 0;
        while (pos + 1 < m) {
            long long x = odds[pos];
            long long y = odds[pos + 1];
            long long tot_S = base_S + x + y;
            long long tot_M = max(base_M, x);
            int tot_n = base_n + 2;
            if (tot_n >= 3 && tot_S > 2LL * tot_M) {
                best_two = x + y;
                break;
            }
            pos++;
        }
        if (best_two > 0) {
            ans = max(ans, base_S + best_two);
        }
        
        cout << ans << "\n";
    }
    
    return 0;
}