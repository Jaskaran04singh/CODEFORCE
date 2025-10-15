#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string s;
        cin >> s;
        int sum = 0, mini = INT_MAX;
        for (int i = 0; i < m; i++) {
            if (s[i] == 'W') {
                sum++;
            }
        }
        mini = sum;
        for (int i = m; i < n; i++) {
            if (s[i - m] == 'W') {
                sum--; 
            }
            if (s[i] == 'W') {
                sum++; 
            }
            mini = min(mini, sum); 
        }

        cout << mini << endl;
    }
    return 0;
}






