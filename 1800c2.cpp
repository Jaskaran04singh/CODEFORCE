#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; ++i) {
            cin >> v[i];
        }
        long long sum = 0;
        priority_queue<int> max_heap;
        for (int i = 0; i < n; ++i) {
            if (v[i] == 0) {
                if (!max_heap.empty()) {
                    sum += max_heap.top();
                    max_heap.pop();
                }
            } else {
                max_heap.push(v[i]);
            }
        }
        cout << sum << endl;
    }
    return 0;
}