#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string s[n];
        for (int i = 0; i < n; i++) {
            cin >> s[i];
        }

        bool valid = true;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (s[i][j] == '1') {
                    bool from_left = true;
                    bool from_top = true;
                    for (int k = 0; k < j; k++) {
                        if (s[i][k] != '1') {
                            from_left = false;
                            break;
                        }
                    }
                    for (int k = 0; k < i; k++) {
                        if (s[k][j] != '1') {
                            from_top = false;
                            break;
                        }
                    }
                    if (!from_left && !from_top) {
                        valid = false;
                        goto end;
                    }
                }
            }
        }

        end:
        if (valid) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}