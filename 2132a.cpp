#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string a;
        int m;
        string b, c;
        
        cin >> n;
        cin >> a;
        cin >> m;
        cin >> b;
        cin >> c;
        
        string res = a;
        for (int i = 0; i < m; i++) {
            if (c[i] == 'V') {
                res = b[i] + res;
            } else {
                res = res + b[i];
            }
        }
        cout << res << endl;
    }
    return 0;
}