#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long  n, m;
        cin >> n >> m;
        if (n == m) {
            cout << 0 << endl;
            continue;
        }
        int count = 0;
        bool possible = true;
        while (n != m) {
            if (m > n) {
                if (m >= n * 8 && m % (n * 8) == 0) {
                    n *= 8;
                    count++;
                } else if (m >= n * 4 && m % (n * 4) == 0) {
                    n *= 4;
                    count++;
                } else if (m >= n * 2 && m % (n * 2) == 0) {
                    n *= 2;
                    count++;
                } else {
                    possible = false;
                    break;
                }
            } else {
                if (n % 8 == 0 && n / 8 >= m) {
                    n /= 8;
                    count++;
                } else if (n % 4 == 0 && n / 4 >= m) {
                    n /= 4;
                    count++;
                } else if (n % 2 == 0 && n / 2 >= m) {
                    n /= 2;
                    count++;
                } else {
                    possible = false;
                    break;
                }
            }
        }
        if (possible) {
            cout << count << endl;
        } else {
            cout << -1 << endl;
        }
    }
    return 0;
}