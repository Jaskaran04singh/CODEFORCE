#include <iostream>
#include <cmath>
using namespace std;
long long count_pairs(int k, int l1, int r1, int l2, int r2) {
    long long count = 0;
    int n = 0;
    while (true) {
        long long power = 1; 
        for (int i = 0; i < n; i++) {
            power *= k;
            if (power > r2) break; 
        }

        if (power > r2) break;
        long long x_min = (l2 + power - 1) / power;
        long long x_max = r2 / power;
        x_min = max(x_min, (long long)l1);
        x_max = min(x_max, (long long)r1);
        if (x_min <= x_max) {
            count += (x_max - x_min + 1);
        }
        n++; 
    }

    return count;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t; 
    while (t--) {
        int k, l1, r1, l2, r2;
        cin >> k >> l1 >> r1 >> l2 >> r2;
        cout << count_pairs(k, l1, r1, l2, r2) << endl; 
    }
    return 0;
}