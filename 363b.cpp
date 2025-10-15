#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,k;
    cin>>n>>k;
    long long a[n];
    for(long long i=0;i<n;i++){
        cin>>a[i];
    }
    long long l=0;
    long long sum=0;
    for(long long i=0;i<k;i++){
        sum+=a[i];
    }
    long long r=1;
    long long p=sum;
    for(int i=k;i<n;i++){
        sum+=a[i]-a[l];
        l++;
        if(p>=sum){
            p=sum;
            r=l+1;
        }
    }
    cout<<r;
    return 0;
}