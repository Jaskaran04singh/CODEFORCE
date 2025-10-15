#include <bits/stdc++.h>
using namespace std;
int main(){
    long long  t;
    cin>>t;
    for(long long i=1;i<=t;i++){
        long long n;
        cin>>n;
        long long p=n/14;
        if(p==0||n==14){
            cout<<"NO"<<endl;
        }
        else if(20+(p-1)*14>=n&& 15+(p-1)*14<=n){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

    }
    return 0;
}