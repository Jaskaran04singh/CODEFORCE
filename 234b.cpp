#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int a[n],b[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        b[i]=a[i];
    }
    sort(a,a+n);
    cout<<a[n-k]<<endl;
    for(int i=0;i<n;i++){
       if(a[n-k]<=b[i]){
        cout<<i+1<<" ";
       }
    }
    return 0;
}