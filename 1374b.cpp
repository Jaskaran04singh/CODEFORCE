#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
    int n,k=0,l=0;
    cin>>n;
    if(n==1){
        cout<<"0"<<endl;
        continue;
    }
    while(n%3==0){
        n=n/3;
        k++;
    }
    while(n%2==0){
        n=n/2;
        l++;
    }
    if(l>k||k==0||n!=1){
        cout<<"-1"<<endl;
    }
    else{
        cout<<2*k-l<<endl;
    }}
    return 0;
}