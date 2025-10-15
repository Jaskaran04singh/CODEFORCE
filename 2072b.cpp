#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        long long a = 0, b = 0; 
        for (char c : s) {
            if (c == '-') a++;
            else b++;
        }
        if (a < 2 || b < 1) {
            cout << "0\n";
            continue;
        }
        long long left = a / 2;        
        long long right = a - left;
        long long result = left * b * right;
        
        cout << result << "\n";
    }
    
    return 0;
}