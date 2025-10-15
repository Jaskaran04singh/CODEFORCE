#include<bits/stdc++.h>
using namespace std;
vector<bool> sieve(int limit) {
    vector<bool> is_prime(limit + 1, true);
    is_prime[0] = is_prime[1] = false; 

    for (int i = 2; i * i <= limit; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j <= limit; j += i) {
                is_prime[j] = false;
            }
        }
    }
    return is_prime;
}

int main() {
    int t;
    cin >> t;
    int limit = 1e6;
    vector<bool> is_prime = sieve(limit);

    while (t--) {
        long long n;
        cin >> n;
        long long p = sqrt(n);
        if (p * p == n && is_prime[p]) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}