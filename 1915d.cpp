#include <iostream>
#include <vector>
#include <numeric>
#include <set>
#include<map>
#include<math.h>
#include<algorithm>
using namespace std;
using ll = long long;

int main() {
  
    
    int t;
    cin >> t;
    while (t--) {
           int n;
    cin >> n;
    
    vector<ll> a(n), b(n), c(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];
    for (int i = 0; i < n; i++) cin >> c[i];
    
   
    vector<pair<ll, int>> ski(n), mov(n), brd(n);
    for (int i = 0; i < n; i++) {
        ski[i] = {a[i], i};
        mov[i] = {b[i], i};
        brd[i] = {c[i], i};
    }
    sort(ski.rbegin(), ski.rend());
    sort(mov.rbegin(), mov.rend());
    sort(brd.rbegin(), brd.rend());
    
    ll max_friends = 0;
   
    for (int i = 0; i < min(n, 3); i++) {
        for (int j = 0; j < min(n, 3); j++) {
            for (int k = 0; k < min(n, 3); k++) {
                if (ski[i].second != mov[j].second && 
                    ski[i].second != brd[k].second && 
                    mov[j].second != brd[k].second) {
                    max_friends = max(max_friends, ski[i].first + mov[j].first + brd[k].first);
                }
            }
        }
    }
    
    cout << max_friends <<endl;
    }
    
    return 0;
}