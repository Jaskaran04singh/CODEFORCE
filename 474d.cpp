#include<bits/stdc++.h>
using namespace std;
#define mod 1000000007
long long nCr(int n, int r) {
    if (r > n) return 0;
    if (r == 0 || r == n) return 1;
    r = min(r, n - r);
    long long result = 1;
    for (int i = 0; i < r; ++i) {
        result =(result*(n - i))%mod;
        result = (result/(i + 1))%mod;
    }
    return result%mod;
}

int main(){
    int n, k;
    cin >> n >> k;
    while(n--){
        long long sum=0;
        int i;
        cin>>i;
        int r;
        cin>>r;
        for(;i<=r;i++){
            int j=0;
            while(j*k<=i){
                sum+=((nCr(i-(j*k)+j,j))%mod);
                j++;
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}