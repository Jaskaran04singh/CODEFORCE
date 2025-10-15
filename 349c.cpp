#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long maxi=0,sum=0;
    for(int i=0;i<n;i++){
        long long p;
        cin>>p;
        sum+=p;
       maxi=max(maxi,p);
    }
    long long p=ceil(sum/((n-1)*(1.0)));
    maxi=max(maxi,p);
    cout<<maxi;
    return 0;
}