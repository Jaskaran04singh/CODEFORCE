#include<bits/stdc++.h>
using namespace std;

long long cuberoot(long long n) {
    long long low = 1, high = 10000, p = 0;
    while (low <= high) {
        long long mid = low + ((high - low) / 2);
        long long k = mid * mid * mid;
        if (k == n) {
            return mid;
        } else if (k < n) {
            p = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return p;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        if (n == 1) {
            cout << "NO" << endl;
            continue;
        }
        long long p = cuberoot(n);
        unordered_set<long long> cubes;
        for (long long i = 1; i <= p; i++) {
            cubes.insert(i * i * i);
        }
        bool found = false;
        for (long long i = 1; i <= p; i++) {
            long long t1 = i * i * i;
            if (cubes.find(n - t1) != cubes.end()) {
                cout << "YES" << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "NO" << endl;
        }
    }
    return 0;
}