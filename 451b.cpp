#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int a = -1, b = -1;
    for (int i = 0; i < n - 1; i++) {
        if (v[i] > v[i + 1]) {
            if (a == -1) {
                a = i;
            }
            b = i + 1;
        }
    }

    if (a == -1) {
       
        cout << "yes" << endl;
        cout << 1 << " " << 1 << endl;
        return 0;
    }
    reverse(v.begin() + a, v.begin() + b + 1);
    for (int i = 0; i < n - 1; i++) {
        if (v[i] > v[i + 1]) {
            cout << "no" << endl;
            return 0;
        }
    }

    cout << "yes" << endl;
    cout << a + 1 << " " << b + 1 << endl;

    return 0;
}