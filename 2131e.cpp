#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n), b(n),c(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    if (a[n - 1] != b[n - 1]) {
        cout << "NO" << endl;
        return;
    }
    bool possible = true;
    c[n-1]=a[n-1];
    for (int i = n - 2; i >= 0; i--) {
        if (a[i] == b[i]) {
           c[i]=b[i];
        } 
        else if ((a[i] ^ a[i + 1]) == b[i]) {
            c[i] = a[i] ^ a[i + 1];
        }
        else if((a[i]^b[i+1])==b[i]){
            c[i]=a[i]^b[i+1];
        } 
        else{
            c[i]=a[i];
        }
       
    }
    for(int i=0;i<n;i++)
        {
            if(b[i]!=c[i]){
                possible=false;
                break;
            }
        }
    if (possible) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}