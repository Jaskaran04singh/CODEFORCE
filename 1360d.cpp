#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        if(k >= n){
            cout << 1 << endl;
        }
        else{
            int result = n;
            for(int i = 1; i * i <= n; i++){
                if(n % i == 0){
                    if(i <= k){
                        result = min(result, n / i);
                    }
                    if(n / i <= k){
                        result = min(result, i);
                    }
                }
            }
            cout << result << endl;
        }
    }
    return 0;
}