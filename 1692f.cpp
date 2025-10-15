#include<iostream>
#include<vector>
#include<map>
using namespace std;

bool existsCombination(const map<int, int>& freq) {
    
    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            for (int k = 0; k < 10; ++k) {
                if ((i + j + k) % 10 == 3) {
                    map<int, int> temp = freq;
                    if (temp[i]-- > 0) {
                        if (temp[j]-- > 0) {
                            if (temp[k]-- > 0) {
                                return true;
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        map<int, int> freq;
        for (int i = 0; i < n; ++i) {
            int num;
            cin >> num;
            freq[num % 10]++;
        }
        if (existsCombination(freq)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}