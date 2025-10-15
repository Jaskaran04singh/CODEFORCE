#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    char ch;
    cin >> ch;
    vector<vector<char>> v(n, vector<char>(m));
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> v[i][j];
        }
    }
    
    map<char, int> mp;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (v[i][j] == ch) {
                if (i > 0 && v[i - 1][j] != '.' && v[i - 1][j] != ch) {
                    mp[v[i - 1][j]]++;
                }
                if (i + 1 < n && v[i + 1][j] != '.' && v[i + 1][j] != ch) {
                    mp[v[i + 1][j]]++;
                }
                if (j > 0 && v[i][j - 1] != '.' && v[i][j - 1] != ch) {
                    mp[v[i][j - 1]]++;
                }
                if (j + 1 < m && v[i][j + 1] != '.' && v[i][j + 1] != ch) {
                    mp[v[i][j + 1]]++;
                }
            }
        }
    }
    
    cout << mp.size();
    return 0;
}