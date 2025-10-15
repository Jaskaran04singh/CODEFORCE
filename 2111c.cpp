#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t-- > 0) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        long long mini = LLONG_MAX;
        int i = 0, j = 0, c = 0;
        while (j < n) {
            if (arr[i] == arr[j]) {
                c++;
                j++;
            } else {
                mini = min(mini, 1LL * (n - c) * arr[i]);
                i = j;
                j++;
                c = 1;
            }
        }
        if (i <= n - 1) {
            mini = min(mini, 1LL * (n - c) * arr[i]);
        }
        cout << mini << endl;
    }
    return 0;
}