#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        vector<long long> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }
        sort(v.rbegin(), v.rend()); 
        long long a = 0, b = 0;
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) a += v[i]; 
            else b += v[i];            
        }
        long long d = a - b;
        long long s = 0;
        for (int i = 1; i < n; i += 2) { 
            if (k<=0) break;
            long long p = v[i-1]-v[i]; 
            long long t = min(p, k); 
            k-= t;
            d -= t;
        }
        cout << d << endl;
    }
    return 0;
}