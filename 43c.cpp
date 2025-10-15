#include<bits/stdc++.h>
using namespace std;
int main(){
    long long  n;
    cin>>n;
    long long a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    long long c=0;
    for(long long i=0;i<n;i++){
        string s=to_string(a[i]);
        for(long long j=i+1;j<n;j++){
            if(a[i]!=-1 && a[j]!=-1){
            string t=to_string(a[j]);
            t=s+t;
            long long p=stoll(t);
            if(p%3==0){
                c++;
                a[j]=-1;
                a[i]=-1;
            }}
        }
    }
    cout<<c;
    return 0;
}