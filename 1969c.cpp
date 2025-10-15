#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        priority_queue<pair<int, int>> pq;
        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            pq.push({a[i], i});
        }

        if (n == 1) {
            cout << a[0] << endl;
            continue;
        }

        while (k--) {
            auto top = pq.top();
            pq.pop();
            int i = top.second;
            int new_val = a[i];

            if (i > 0 && a[i - 1] < new_val) {
                new_val = a[i - 1];
            }
            if (i < n - 1 && a[i + 1] < new_val) {
                new_val = a[i + 1];
            }

            a[i] = new_val;
            pq.push({new_val, i});
        }

        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += a[i];
        }
        cout << sum << endl;
    }
    return 0;
}