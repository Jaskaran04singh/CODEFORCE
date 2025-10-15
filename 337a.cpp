#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int a[k];
    for(int i=0;i<k;i++){
        cin>>a[i];
    }
    sort(a,a+n,greater<int>());
    cout<<a[0]-a[n-1];
}