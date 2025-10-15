#include <iostream>
#include <vector>
#include <numeric>
#include <set>
#include<map>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
    long long k;
    cin >> n >> k;
    vector<long long> s(n), t(n);
    for (int i = 0; i < n; ++i) {
        cin >> s[i];
    }
    for (int i = 0; i < n; ++i) {
        cin >> t[i];
    }
    
    map<long long, int> fs, ft;
    
   
    for (int i = 0; i < n; ++i) {
        long long mod = s[i] % k;
        long long d = min(mod, k - mod);
        fs[d]++;
    }
    

    for (int i = 0; i < n; ++i) {
        long long mod = t[i] % k;
        long long d = min(mod, k - mod);
        ft[d]++;
    }
    
    if (fs == ft) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    }
    
    return 0;
}