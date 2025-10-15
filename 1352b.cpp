#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        if(n%2){
            if(k>n){
                cout<<"NO"<<endl;
            }
            else if(k%2){
                cout<<"YES"<<endl;
                for(int i=1;i<k;i++){
                    cout<<1<<" ";
                }
                cout<<n-k+1;
                cout<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
          if(k%2){
            if(2*k>n){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
                for(int i=1;i<k;i++){
                    cout<<2<<" ";
                }
                cout<<n-2*(k-1);
                cout<<endl;
            }
          }
          else{
            if(k>n){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
                for(int i=1;i<k;i++){
                    cout<<1<<" ";
                }
                cout<<n-k+1;
                cout<<endl;
            }
          }
        }
    }
    return 0;
}