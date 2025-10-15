#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,t=0;
    cin>>n>>k;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);
    for(int i=0;i<k;i++){
        if(a[i]<0){
        t-=a[i];}
    }
    cout<<t;
}