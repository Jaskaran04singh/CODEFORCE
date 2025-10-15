#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        long long n,m;
        cin>>n>>m;
        if(n%2==0){
            if(m%2!=0){
                cout<<"NO"<<endl;
            }
            else{
                if(m*m<n && (n-((m-1)*(m-1)))>2*m-3){
                    cout<<"YES"<<endl;
                }
                else if(m*m==n){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
        }
        else{
            if(m%2==0){
                cout<<"NO"<<endl;
            }
            else{
                if(m*m<n && (n-((m-1)*(m-1)))>2*m-3){
                    cout<<"YES"<<endl;
                }
                else if(m*m==n){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
        }
    }
}