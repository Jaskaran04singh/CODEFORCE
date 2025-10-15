#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    long long maxi = 0;
    long long sum1 = 0;
    int maxib = 0;

    for (int m = 0; m < min(n, k); ++m) {
        sum1 += a[m];
        if (b[m] > maxib) {
            maxib = b[m];
        }
        long long c = sum1 + (long long)maxib * (k - m - 1);
        if (c > maxi) {
            maxi = c;
        }
    }

    cout << maxi << endl;
    }

    return 0;
}