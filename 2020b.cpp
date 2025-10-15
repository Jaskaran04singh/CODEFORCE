#include<bits/stdc++.h>
using namespace std;

long long integer_sqrt(long long x) {
    if (x == 0) return 0;
    long long left = 1, right = x, ans = 0;
    while (left <= right) {
        long long mid = left + (right - left) / 2;
        if (mid <= x / mid) {
            left = mid + 1;
            ans = mid;
        } else {
            right = mid - 1;
        }
    }
    return ans;
}

long long check(long long mid, long long n) {
    return mid - integer_sqrt(mid);
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        long long low = n, high = 2 * n; 
        long long ans = 0;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            long long val = check(mid, n);
            if (val == n) {
                ans = mid;
                high = mid - 1;
            } else if (val < n) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        cout << ans <<endl;
    }
    return 0;
}