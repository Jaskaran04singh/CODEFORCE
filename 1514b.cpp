#include <iostream>
using namespace std;
int MOD = 1e9 + 7;

long long power(long long b, long long p) {
    long long r = 1;
    b %= MOD;
    while (p > 0) {
        if (p % 2 == 1) {
            r = (r * b) % MOD;
        }
        b = (b * b) % MOD;
        p /= 2;
    }
    return r;
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        long long ans = power(n, k);
        cout << ans <<endl;
    }
    return 0;
}