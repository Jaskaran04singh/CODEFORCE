#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n,s=0,c=0;
        cin>>n;
        int a[2*n];
        for(int j=0;j<2*n;j++){
            cin>>a[j];
        }
        sort(a,a+2*n);
        cout<<a[n]-a[n-1]<<endl;
    }
    return 0;
}