#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll calculate_next(ll num) {
    string s = to_string(num);
    int min_digit = 9, max_digit = 0;
    
    for (char c : s) {
        int digit = c - '0';
        min_digit = min(min_digit, digit);
        max_digit = max(max_digit, digit);
    }
    
    return num + min_digit * max_digit;
}

ll recursive_sequence(ll a, ll k) {
    if (k == 1) return a;
    for (ll i = 2; i <= k; i++) {
        ll next = calculate_next(a);
        if (next == a) return a; 
        a = next;
    }
    
    return a;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        ll a, k;
        cin >> a >> k;
        cout << recursive_sequence(a, k) << '\n';
    }
    
    return 0;
}