#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<pair<int, long long>> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first >> v[i].second;
    }
    sort(v.begin(), v.end());
    for (int i = 1; i < n; i++) {
        v[i].second += v[i - 1].second;
    }

    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int a= upper_bound(v.begin(), v.end(), make_pair(v[i].first + m-1, LLONG_MAX)) - v.begin();
        a--; 
        long long c = v[a].second - (i > 0 ? v[i - 1].second : 0);
        sum = max(sum, c);
    }

    cout << sum << endl; 
    return 0;
}