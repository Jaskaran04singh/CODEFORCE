#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    map<int,int>n1,m1,k1;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            n1[i]=n/i;
            n1[n/i]=i;
        }
    }
    for(int i=1;i<=sqrt(m);i++){
        if(m%i==0){
            m1[i]=m/i;
            m1[m/i]=i;
        }
    }
    for(int i=1;i<=sqrt(k);i++){
        if(k%i==0){
            k1[i]=k/i;
            k1[k/i]=i;
        }
    }
    vector<int>v;
    for(auto it:n1){
        if(m1[it.first]*it.second==k){
            cout<<4*(it.first)+(4*(m1[it.first]))+(4*(it.second));
            break;
        }
    }
    return 0;
}