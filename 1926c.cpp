#include <iostream>
#include <vector>

using namespace std;

int add(int n) {
    int rem = 0;
    while (n) {
        rem += n % 10;
        n /= 10;
    }
    return rem;
}

int main() {
    
    const int N = 2 * 100000 + 10;
    vector<long long> dp(N, 0);
    
    for (int i = 0; i < N; ++i) {
        if (i > 0) dp[i] += dp[i-1];
        dp[i] += add(i);
    }
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout << dp[n] << '\n';
    }
    
    return 0;
}