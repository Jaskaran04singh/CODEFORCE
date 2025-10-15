#include <iostream>
#include <string>
#include <vector>
using namespace std;

const int MAX_N = 100; 

vector<int> dp(MAX_N + 2, 0);

void precompute() {
    dp[1] = 1;
    dp[2] = 2;
    for (int i = 3; i <= MAX_N; ++i) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
}

int main() {
    precompute();
    int t;
    cin >> t;
    while (t-- > 0) {
        string s = "";
        int n, m;
        cin >> n >> m;
        int p = dp[n];
        int x = dp[n - 1];
        while (m-- > 0) {
            int l, b, h;
            cin >> l >> b >> h;
            if (b >= h && b >= l) {
                if (b >= p + x && h >= p && l >= p) {
                    s += '1';
                } else {
                    s += '0';
                }
            } else if (h >= b && h >= l) {
                if (h >= p + x && b >= p && l >= p) {
                    s += '1';
                } else {
                    s += '0';
                }
            } else {
                if (l >= p + x && b >= p && h >= p) {
                    s += '1';
                } else {
                    s += '0';
                }
            }
        }
        cout << s << endl;
    }
    return 0;
}