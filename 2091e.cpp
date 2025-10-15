#include<bits/stdc++.h>

using namespace std;

const int MAX_N = 1e7;

vector<int> primes;
vector<bool> is_prime;

void sieve() {
    is_prime.assign(MAX_N + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= MAX_N; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= MAX_N; j += i) {
                is_prime[j] = false;
            }
        }
    }
    primes.clear();
    for (int i = 2; i <= MAX_N; ++i) {
        if (is_prime[i]) {
            primes.push_back(i);
        }
    }
}

int main() {

    sieve();

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long ans = 0;
        for (int p : primes) {
            if (p > n) break;
            ans += n / p;
        }
        cout << ans << '\n';
    }

    return 0;
}