#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        n = n / 2;
        long long sum = 0;
        for (long long i = 1; i <= n; i++) {
            sum += (2*i*i);
        }
        cout << 4 * sum << endl;
    }
    return 0;
}