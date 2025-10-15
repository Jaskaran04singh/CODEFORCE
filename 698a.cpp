#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

const long long INF = LLONG_MAX;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
    }

    vector<vector<long long>> dp(n + 1, vector<long long>(3, INF));

    dp[0][0] = 0; 

    for (int i = 0; i < n; ++i) {
        for (int prev = 0; prev < 3; ++prev) {
            if (dp[i][prev] == INF) continue;

            if (dp[i + 1][0] > dp[i][prev] + 1) {
                dp[i + 1][0] = dp[i][prev] + 1;
            }
            if (prev != 1 && (v[i] == 1 || v[i] == 3)) {
                if (dp[i + 1][1] > dp[i][prev]) {
                    dp[i + 1][1] = dp[i][prev];
                }
            }

            if (prev != 2 && (v[i] == 2 || v[i] == 3)) {
                if (dp[i + 1][2] > dp[i][prev]) {
                    dp[i + 1][2] = dp[i][prev];
                }
            }
        }
    }

    long long result = min({dp[n][0], dp[n][1], dp[n][2]});
    cout << result << endl;

    return 0;
}