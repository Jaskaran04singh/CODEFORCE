#include<bits/stdc++.h>
using namespace std;
int main (){
    int n,m,k;
    cin>>n>>m>>k;
    long long a[n];
    for(long long i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);
    long long p=m%(k+1);
    long long t=m/(k+1);
    if(p==0){
        cout<<t*(k*a[n-1]+a[n-2]);
    }
    else if (p==1){
        cout<<(t+1)*k*a[n-1]+(t)*a[n-2];
    }
    else{
    cout<<(t+1)*(k*a[n-1]+a[n-2])-a[n-2]-(p-1)*a[n-1];
    }
    return 0;
}