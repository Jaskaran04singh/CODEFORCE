#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x,y,n;
        cin>>x>>y>>n;
        long long sum=x+y;
        if(n%sum==0){
            cout<<"NO"<<endl;
        }
        else {
            sum=n%sum;
            if(sum<x){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
            }
        }
    }
    return 0;
}