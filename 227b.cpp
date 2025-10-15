#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<int,int>m;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        m[x]=i+1;
    }
    int p;
    cin>>p;
    long long s=0,s1=0;
    for(int i=0;i<p;i++){
        int x;
        cin>>x;
        s+=m[x];
        s1+=n-m[x]+1;
    }
    cout<<s<<" "<<s1;
    return 0;
}