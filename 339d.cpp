#include<bits/stdc++.h>
using namespace std;

long long power(long long b, long long p) {
    long long r = 1;
    while (p > 0) {
        if (p % 2 == 1) {
            r = (r * b);
        }
        b = (b * b);
        p /= 2;
    }
    return r;
}

int main() {
    int n, m;
    cin >> n >> m;
    long long size = power(2, n);
    vector<vector<long long>> arr(n + 1); 
    for (int i = 0; i < size; i++) {
        long long z;
        cin >> z;
        arr[0].push_back(z);
    }
    for (int i = 1; i<= n; i++) {
        int p = arr[i-1].size();
        for (int j = 0; j < p; j += 2) {
            if (i % 2 == 1) { 
                arr[i].push_back(arr[i-1][j] | arr[i-1][j+1]);
            } else {
                arr[i].push_back(arr[i-1][j] ^ arr[i-1][j+1]);
            }
        }
    }
    
    while (m--) {
        int p;
        long long b;
        cin >> p >> b;
        p--;  
        arr[0][p] = b;
        for (int i = 1; i <= n; i++) {
            p /= 2;  
            if (i % 2 == 1) {  
                arr[i][p] = arr[i-1][2*p] | arr[i-1][2*p+1];
            } else {  
                arr[i][p] = arr[i-1][2*p] ^ arr[i-1][2*p+1];
            }
        }
        cout << arr[n][0] << endl;
    }
    return 0;
}