#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<long long>v(n),s(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    s[0]=v[0];
    for(int i=1;i<n;i++){
        s[i]=s[i-1]+v[i];
    }
    if(s[n-1]%3){
        cout<<0;
        return 0;
    }
    long long sum=s[n-1]/3;
    long long t=0,c=0;
    for(int i=0;i<n-1;i++){
        if(2*sum==s[i]){
            t+=c;
        }
        if(sum==s[i]){
            c++;
        }
    }
    cout<<t;
    return 0;
}