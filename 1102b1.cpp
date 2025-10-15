#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    int maxi = 0;
    map<int, int> m;
    vector<pair<int, int>> a(n); 

    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i;
        m[a[i].first]++;
        maxi = max(maxi, m[a[i].first]);
    }

    if (maxi > k || n < k) {
        cout << "NO";
        return 0;
    }

    sort(a.begin(), a.end()); 

    vector<int> b(n);
    int p = 1;
    b[0] = 1;
    m[a[0].first]--;
    for (int i = 1; i < n; i++) {
        if (p > k) {
            p = 0;
        }
        if (p + m[a[i].first] > k) {
            p = k - m[a[i].first];
        }
            b[i] = ++p;
            m[a[i].first]--;
    }

  
    vector<int> result(n);
    for (int i = 0; i < n; i++) {
        result[a[i].second] = b[i];
    }

    cout << "YES" << endl;
    for (int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }

    return 0;
}