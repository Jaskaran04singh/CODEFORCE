#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;


int main() {


    int t;
    cin >> t;
    while (t--) {
        int n;
    cin >> n;

    set<int> unique_beauties;

    for (int i = 0; i < n; ++i) {
        int beauty;
        cin >> beauty;
        unique_beauties.insert(beauty);
    }

    cout << unique_beauties.size() <<endl;
    }

    return 0;
}