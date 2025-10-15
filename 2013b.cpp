#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        long long t,s=0;
        cin>>t;
        long long a[t];
        for(long long j=0;j<t;j++){
            cin>>a[j];
        }
        s=a[t-2];
        for(long long j=t-3;j>=0;j--){
            s-=a[j];
        }
        cout<<a[t-1]-s<<endl;
    }
    return 0;
}