#include <iostream>
#include <numeric>
#include <vector>
#include <algorithm>
using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
   
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
      
        bool has_one = false;
        for (int i = 0; i < n; i++) {
            if (a[i] == 1) {
                has_one = true;
                break;
            }
        }
        
        if (has_one) {
            cout << "2\n";
            continue;
        }
        
        
        long long g = a[0];
        for (int i = 1; i < n; i++) {
            g = gcd(g, a[i]);
        }
        
       
        long long j = 2;
        while (j <= 1000000000000000000LL) {
            if (gcd(j, g) == 1) {
                break;
            }
            j++;
        }
        
        if (j <= 1000000000000000000LL) {
            cout << j << "\n";
        } else {
            cout << "-1\n";
        }
    }
    
    return 0;
}