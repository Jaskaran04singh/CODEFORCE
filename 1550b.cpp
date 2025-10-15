#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, a, b;
        cin >> n >> a >> b;
        string s;
        cin >> s;
        
        if (b >= 0) {
            cout << n * (a + b) << endl;
        } else {
            int c= 1;
            for (int i = 1; i < n; ++i) {
                if (s[i] != s[i-1]) {
                    c++;
                }
            }
            int o = c / 2 + 1;
            cout << n*a + o* b << endl;
        }
    }
    return 0;
}