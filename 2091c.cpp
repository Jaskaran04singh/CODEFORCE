#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (n == 1) {
            cout << "1\n";
            continue; 
        }
        if (n%2==0) {
            cout << "-1\n";
            continue;
        }
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            v[i] = i + 1;
        }
    
        for (int i = n-1; i >=0; i--) {
            cout <<v[i]<<" ";
        }
        cout << endl;
    }
    return 0;
}