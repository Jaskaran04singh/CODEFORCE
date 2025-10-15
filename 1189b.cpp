#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    long a[t];
    for(long i=0;i<t;i++){
        cin>>a[i];
    }
    sort(a,a+t);
    if((a[t-2]+a[t-3])>a[t-1]){
        cout<<"YES"<<endl;
        cout<<a[t-1]<<" ";
        for(int i=t-3;i>=0;i--){
            cout<<a[i]<<" ";
        }
        cout<<a[t-2];
    }
    else{
        cout<<"NO";
    }
    return 0;
}