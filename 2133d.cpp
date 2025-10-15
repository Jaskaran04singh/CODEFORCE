#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;


int main() {
    int t;
    cin >> t;
    while (t--) {
         int n;
    cin >> n;
    vector<long long> h(n);
    for (int i = 0; i < n; ++i) {
        cin >> h[i];
    }

  
    vector<long long> prime(n, 0);
    for (int i = 0; i < n; ++i) {
        prime[i] = max(0LL, h[i] - 1);
    }
    vector<long long> pref(n, 0);
    if (n > 1) {
        pref[1] = prime[1];
        for (int i = 2; i < n; ++i) {
            pref[i] = pref[i - 1] + prime[i];
        }
    }

    vector<long long> suff(n, 0);
    if (n > 0) {
        suff[n - 1] = prime[n - 1];
        for (int i = n - 2; i >= 0; --i) {
            suff[i] = suff[i + 1] + prime[i];
        }
    }

    long long mini = -1;
    for (int k = 0; k < n; ++k) {
        long long cost = h[k];
        if (k > 0) {
            cost += h[0]; 
            if (k > 1) {
                
                cost += pref[k - 1];
            }
        }

    
        if (k < n - 1) {
          
            cost += max(0LL, h[k + 1] - (k + 1));
            if (k < n - 2) {
            
                cost += suff[k + 2];
            }
        }
        if (mini == -1 || cost < mini) {
            mini = cost;
        }
    }
    cout << mini << endl;
    }
    return 0;
}