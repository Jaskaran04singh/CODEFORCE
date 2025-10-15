#include <bits/stdc++.h>
using namespace std;
bool universal(const string& s) {
    string rev = s;
    reverse(rev.begin(), rev.end());
    return s < rev;
}
bool same(const string& s) {
    for (char c : s) {
        if (c != s[0]) return false;
    }
    return true;
}

int main() {

    
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        string rev=s;
        reverse(rev.begin(), rev.end());
        if (universal(s)) {
            cout << "YES\n";
        }
        else if (s == rev && same(s)) {
            cout << "NO\n";
        }
        else if (k >= 1) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
    }
    return 0;
}