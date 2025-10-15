#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool fun(vector<int>& v, long long sum, int i, vector<vector<int>>& dp, int offset) {
    if (i == v.size()) {
        return (sum % 360 == 0);
    }
    
    long long adjustedSum = (sum % 360 + 360) % 360;
    
    if (dp[i][adjustedSum] != -1) {
        return dp[i][adjustedSum];
    }
    
    bool add = fun(v, sum + v[i], i + 1, dp, offset);
    bool subtract = fun(v, sum - v[i], i + 1, dp, offset);
    
    return dp[i][adjustedSum] = (add || subtract);
}

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    
    vector<vector<int>> dp(n + 1, vector<int>(360, -1));
    
    if (fun(v, 0, 0, dp, 0)) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    
    return 0;
}