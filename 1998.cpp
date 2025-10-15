#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,k,p;
        cin>>n>>k>>p;
        if(p%2==0 ){
            if(n>=0 && k>=0){
            for(int j=1;j<(p/2);j++){
                cout<<2*n*p+j<<" "<<2*k*p+j<<endl;
                cout<<-(2*n*p+j)<<" "<<-(2*k*p+j)<<endl;
            }
            cout<<2*n*p<<" "<<2*k*p<<endl;
            cout<<-(n*p)<<" "<<-(k*p)<<endl;}
            else if(n<0 && k>0){
                for(int j=1;j<(p/2);j++){
                cout<<-2*n*p+j<<" "<<2*k*p+j<<endl;
                cout<<-(-2*n*p+j)<<" "<<-(2*k*p+j)<<endl;
            }
            cout<<2*n*p<<" "<<2*k*p<<endl;
            cout<<-(n*p)<<" "<<-(k*p)<<endl;

            }
            
        }
        else {
            for(int j=1;j<=(p/2);j++){
                cout<<2*n*p+j<<" "<<2*k*p+j<<endl;
                cout<<-(2*n*p+j)<<" "<<-(2*k*p+j)<<endl;
            }
            cout<<n*p<<" "<<k*p<<endl;
        }
    }
}