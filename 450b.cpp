#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y,n;
    cin>>x>>y>>n;
    n=n%6;
    if(n==0){
        n=6;
    }
    int a[]={x,y,y-x,-x,-y,x-y};
    if(a[n-1]<0 && -1000000007<a[n-1] ){
        cout<<1000000007+a[n-1];
    }
    else if(a[n-1]>=-2000000014 && -1000000007>a[n-1] ){
        cout<<2000000014+a[n-1];
    }
    else if(a[n-1]<=-2000000014 && -3000000021<a[n-1] ){
        cout<<3000000021+a[n-1];
    }
    else if(a[n-1]>=-4000000028 && -3000000021>a[n-1] ){
        cout<<4000000028+a[n-1];
    }
    else{
        cout<<a[n-1]%1000000007;
    }
    return 0;
}