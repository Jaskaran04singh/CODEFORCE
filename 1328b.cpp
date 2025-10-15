#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        string result(n, 'a'); 

        if (k == 1) {
            result[n - 1] = 'b';
            result[n - 2] = 'b';
            cout << result << endl;
            continue;
        }

        if (k == (n * (n - 1)) / 2) {
            result[0] = 'b';
            result[1] = 'b';
            cout << result << endl;
            continue;
        }
        long long low = 1, high = n, ans = 1;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if ((mid * (mid - 1)) / 2 < k) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        int a = n - ans; 
        int b = n - (k - ((ans * (ans - 1)) / 2)); 
        result[a-1] = 'b';
        result[b] = 'b';

        cout << result << endl;
    }
    return 0;
}