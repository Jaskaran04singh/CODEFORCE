#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    int p=0;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int l = 0, r = 0, len = 0, c = 0;
    int maxi = INT_MIN;

    while (r < n) {
        if (v[r] > maxi) {
            maxi = v[r];
            r++;
        } 
        else if(r > 0  &&r < n - 1 && v[r-1]+1==v[r+1]){
            len = max(len, r - l+1);
                 l = r;
                r++;
                p++;
        }
    
        else if (c < 1) {
            c++;
            if(r > 1 && v[r]==v[r-2]+1){
                p++;
            }
            r++;
         
        } 
        else {
            while (l + 1 < n && v[l + 1] > v[l]) {
                l++;
            }
            maxi = v[r - 1];
            l++;
            c--;
        }
        len = max(len, r - l);
    }
    
    if( len==n-1 && c==0&&((p==0 ) ||(n>=2&&(v[0]>=v[1]||v[n-1]<=v[n-2])))){
        len++;
    }
    cout << len << endl;
    return 0;
}