#include <bits/stdc++.h>
using namespace std;

bool is_possible(long long c, const vector<int>& arr, long long max_sum) {
    long long sum = 0;
    for (int num : arr) {
        long long term = num + 2 * c;
        if (term > 1e9 || term < -1e9) {
            return false;
        }
        long long squared = term * term;
        if (squared > max_sum || sum > max_sum - squared) {
            return false;
        }
        sum += squared;
    }
    return sum <= max_sum;
}

int main() { 
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long k;
        cin >> n >> k;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        long long left = 0;
        long long right = sqrt(k) + 1;
        long long best_c = 0;
        
        while (left <= right) {
            long long mid = left + (right - left) / 2;
            if (is_possible(mid, arr, k)) {
                best_c = mid;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        
        cout << best_c << '\n';
    }
    return 0;
}