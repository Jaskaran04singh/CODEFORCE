#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        int n = s.size();
        if (n < 3) {
            cout << 0 << endl;
            continue;
        }

        int l = 0, mini = INT_MAX;
        map<char, int> m;

        for (int r = 0; r < n; r++) {
            m[s[r]]++;
            while (m['1'] > 0 && m['2'] > 0 && m['3'] > 0) {
                mini = min(mini, r - l + 1);

                m[s[l]]--;
                l++;
            }
        }
        if (mini == INT_MAX) {
            cout << 0 << endl;
        } else {
            cout << mini << endl;
        }
    }
    return 0;
}