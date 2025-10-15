#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m,q,a,b,c;
        cin>>n>>m>>q>>a>>b>>c;
        if(c>b && c>a){
            if(b>a){
                cout<<n-b<<endl;
            }
            else{
                cout<<n-a<<endl;
            }
        }
        else if(c<b && c<a){
            if(b<a){
                cout<<b-1<<endl;
            }
            else{
                cout<<a-1<<endl;
            }
        }
        else if(c<b && c>a ){
            if((b-a-1)%2==0){
                cout<<(b-a-1)/2<<endl;
            }
            else{
                cout<<(b-a-1)/2+1<<endl;
            }
        }
         else if(c>b && c<a ){
            if((a-b-1)%2==0){
                cout<<(a-b-1)/2<<endl;
            }
            else{
                cout<<(a-b-1)/2+1<<endl;
            }
        }
        else{
            cout<<1<<endl;
        }
    }
    return 0;
}