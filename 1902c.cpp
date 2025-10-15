#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b) {
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

int main() {
 
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> v(n);
        map<int,int>m;
        long long maxi = LLONG_MIN;
        for (int i = 0; i < n; i++) {
            cin >> v[i];
            m[v[i]]++;
            maxi = max(maxi, v[i]);
        }

        for (int i = 0; i < n; i++) {
            v[i] = maxi - v[i];
        }

        long long g = 0;
        for (int i = 0; i < n; i++) {
            if (v[i] > 0) {
                g = (g == 0) ? v[i] : gcd(g, v[i]);
            }
        }

        if (g == 0) {
            cout << n << endl; 
            continue;
        }
        long long c = 0;
        for (int i = 0; i < n; i++) {
            c += v[i] / g;
        }
        int i;
        for(i=1;i<=n;i++){
            if(m[maxi-(i*g)]==0){
                break;
            }
        }
        cout << c+i<< endl;
    }
    return 0;
}