#include <iostream>
#include <vector>
#include <numeric>
#include <set>
using namespace std;

int main() {

    int t;
    cin >> t;
    while (t--) {
         int n;
    cin >> n;
    set<int> distinct_elements;
    bool has_zero = false;

    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        if (val != -1) {
            distinct_elements.insert(val);
            if (val == 0) {
                has_zero = true;
            }
        }
    }

    if (has_zero || distinct_elements.size() > 1) {
        cout << "NO" << std::endl;
    } else {
        cout << "YES" << std::endl;
    }
    }
    return 0;
}