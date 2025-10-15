#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int calculate_mex(const vector<int>& freq) {
    for (int i = 0; i < freq.size(); i++) {
        if (freq[i] == 0) return i;
    }
    return freq.size();
}

int main() {
    
    int t;
    cin >> t;
    while (t--) {
        int n;
    cin >> n;
    vector<int> s(n);
    vector<int> freq(51, 0);
    for (int i = 0; i < n; i++) {
        cin >> s[i];
        freq[s[i]]++;
    }
    
   
    vector<ll> dp(1 << 20, -1); 
    dp[0] = 0;
    
  
    auto get_freq = [&](int mask) {
        vector<int> curr_freq = freq;
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                curr_freq[s[i]]--;
            }
        }
        return curr_freq;
    };
    
    
    for (int mask = 0; mask < (1 << n); mask++) {
        if (dp[mask] == -1) continue; 
        
       
        for (int subset = 1; subset < (1 << n); subset++) {
            if (subset & mask) continue; 
            
            ll subset_sum = 0;
            vector<int> subset_freq(51, 0);
            for (int i = 0; i < n; i++) {
                if (subset & (1 << i)) {
                    subset_sum += s[i];
                    subset_freq[s[i]]++;
                }
            }
            int subset_mex = calculate_mex(subset_freq);
        
            int new_mask = mask | subset;
            
            dp[new_mask] = max(dp[new_mask], dp[mask] + subset_sum);
            
            dp[new_mask] = max(dp[new_mask], dp[mask] + subset_mex);
        }
    }
    
    ll ans = 0;
    for (int mask = 0; mask < (1 << n); mask++) {
        ans = max(ans, dp[mask]);
    }
    cout << ans << '\n';
    }
    
    return 0;
}