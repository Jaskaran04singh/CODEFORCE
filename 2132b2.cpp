#include <iostream>
#include <set>
#include <vector>
#include <algorithm>
using namespace std;


int main() {
    int t;
    cin >> t;
    while (t--) {
        long long  n;
        cin >> n;
        set<long long> st;
        long long base = 10;
        while (base <= n) {
            if (n % (1 + base) == 0) {
                st.insert(n / (1 + base));
            }
            if (base > n / 10) break;
            base *= 10;
        }
        cout << st.size() << endl;
        vector<long long> v(st.begin(), st.end());
        sort(v.begin(), v.end());
        for (long long x : v) {
            cout << x << " ";
            
        }
        if(st.size()!=0){
            cout<<endl;
        }

    }
    return 0;
}