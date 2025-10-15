#include<bits/stdc++.h>
using namespace std;
int main(){
        long long n;
        cin>>n;
        long long  a[n];
        map<long long,long long>m;
        for(long long j=0;j<n;j++){
            cin>>a[j];
            m[a[j]]++;
        }
        sort(a,a+n);
        if(a[n-1]==a[0]){
            cout<<a[n-1]-a[0]<<" "<<((n-1)*n)/2<<endl;
        }
        else{
        cout<<a[n-1]-a[0]<<" "<<m[a[n-1]]*m[a[0]]<<endl;}
    }
