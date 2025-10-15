#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        long long  maxi=1;
        for(int i=1;i<n;i++){
                long long p=__gcd(v[i],v[i-1]); 
                long long k=(v[i-1]/p);
                p=__gcd(maxi,k);
                maxi=(maxi*k)/(p);
        }
        cout<<maxi<<endl;
    }
    return 0;
}