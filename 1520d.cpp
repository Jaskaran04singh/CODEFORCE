#include<bits/stdc++.h>
using namespace std;
int main(){
    long long t;
    cin>>t;
    for(int i=1;i<=t;i++){
        long long n,p=0;
        cin>>n;
        unordered_map<long long,long long>m;
        for(long long i=0;i<n;i++){
            long long x;
            cin>>x;
            p+=m[x-i]++;
        }
        cout<<p<<endl;
    }
    return 0;
}