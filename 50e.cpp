#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long b, c;
    cin >> b >> c;
    long long ans = 0;
    vector<bool> m(c + 1);
    for (long long i = 1; i <= b; ++i) {
        long long p = 0;
        for (long long j = i - 1; j >= 0 && (i * i - j * j) <= c; --j) {
            m[i - j] = m[i + j] = true;
            ++p;
        }
        ans += 2 * (min<long long>(i * i, c) - p);
    }
    cout << (ans + ranges::count(m, true)) << '\n';
    return 0;
}