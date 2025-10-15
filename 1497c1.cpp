#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        if(n%2){
            cout<<n/2<<" "<<n/2<<" "<<1<<endl;
        }
        else{
            if((n/2)%2){
            cout<<(n-2)/2<<" "<<(n-2)/2<<" "<<2<<endl;}
            else{
                cout<<n/2<<" "<<n/4<<" "<<n/4<<endl;
                
            }
        }
    }
}