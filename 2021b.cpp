#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;



int main() {
 

    int t;
    cin >> t;
    while (t--) {
         int n;
    long long x;
    cin >> n >> x;

    map<long long, vector<long long>> mods;
    for (int i = 0; i < n; ++i) {
        long long val;
        cin >> val;
        mods[val % x].push_back(val);
    }

    for (auto& pair : mods) {
        sort(pair.second.begin(), pair.second.end());
    }

    map<long long, int> ptrs;

    for (long long k = 0; ; ++k) {
        long long r = k % x;

        if (mods.count(r) && ptrs[r] < mods[r].size() && mods[r][ptrs[r]] <= k) {
            ptrs[r]++;
        } else {
            cout << k << endl;
            break;
        }
    }
    }

    return 0;
}