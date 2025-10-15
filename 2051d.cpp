#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, x, y;
        long long sum=0;
        cin >> n >> x >> y; 
        vector<long long > v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
            sum+=v[i];
        }
        long long z = 0;
        sort(v.begin(), v.end()); 
        for (int i = 0; i < n; i++) {
            long long  p_min = sum-x-v[i]; 
            long long  p_max = sum-y-v[i]; 
            long long z1=upper_bound(v.begin()+i+1,v.end(),p_min)-v.begin()-i-1;
            long long z2=lower_bound(v.begin()+i+1,v.end(),p_max)-v.begin()-i-1;
            z+=z1-z2 ;
           
        }

        cout << z << endl;
    }
    return 0;
}