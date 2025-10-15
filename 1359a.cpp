#include<bits/stdc++.h>
using namespace std;
int main (){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m,k,p;
        cin>>n>>m>>k;
        p=n/k;
        if(p>=m){
            cout<<m<<endl;
        }
        else if (m>p && m<2*(p)){
            cout<<m-p<<endl;
        }
        else if (m>=2*p){
            if((m-p)/(k-1)==0){
                cout<<m-(m-p)/(k-1)<<endl;
            }
            else{
                cout<<m-(m-p)/(k-1)-1<<endl;
            }
        }
        else{
            cout<<"0"<<endl;
        }
    }
    return 0;
}