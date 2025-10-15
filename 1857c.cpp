#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    int t;
    cin >> t;
    while (t--) {
          int n;
    cin >> n;
    long long m = (long long)n * (n - 1) / 2;
    vector<int> b(m);
    for (int i = 0; i < m; ++i) {
        cin >> b[i];
    }
    sort(b.begin(), b.end());
    vector<int> a;
    int i = 0;
    int p = n - 1;
    while (i < m) {
        a.push_back(b[i]);
        i += p;
        p--;
    }
    a.push_back(b[m - 1]);
    for (int i = 0; i < n; ++i) {
        cout << a[i] << (i == n - 1 ? "" : " ");
    }
    cout <<endl;
    }

    return 0;
}