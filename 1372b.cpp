#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        if (n % 2 == 0) {
            cout << n / 2 << " " << n / 2 << endl;
        } else {
            int t = 1;
            long long p = (1LL * t * (n - t)) / __gcd(t, n - t);
            for (int i = 2; i * i <= n; i++) {
                if (n % i == 0) {
                    int a1 = i, b1 = n - i;
                    long long lcm1 = (1LL * a1 * b1) / __gcd(a1, b1);

                    int a2 = n / i, b2 = n - (n / i);
                    long long lcm2 = (1LL * a2 * b2) / __gcd(a2, b2);

                    if (lcm1 < p) {
                        p = lcm1;
                        t = a1;
                    }
                    if (lcm2 < p) {
                        p = lcm2;
                        t = a2;
                    }
                }
            }
            cout << t << " " << n - t << endl;
        }
    }
}
