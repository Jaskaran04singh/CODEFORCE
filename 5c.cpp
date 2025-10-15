#include<bits/stdc++.h>
using namespace std;
int main() {
    string s;
    cin >> s;
    int n = s.length();
    vector<int> dp(n, 0);
    stack<int> st;
    int maxLength = 0;
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            if (!st.empty()) {
                int j = st.top();
                st.pop();
                dp[i] = i - j + 1 + (j > 0 ? dp[j - 1] : 0);
                if (dp[i] > maxLength) {
                    maxLength = dp[i];
                    count = 1;
                } else if (dp[i] == maxLength) {
                    count++;
                }
            }
        }
    }

    if (maxLength == 0) {
        cout << "0 1" << endl;
    } else {
        cout << maxLength << " " << count << endl;
    }

    return 0;
}