#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,k,c=0;
        cin>>n>>k;
        if(k>=n){
            c++;
            k-=n;
            while(k>0){
                k-=n-1;
                c++;
                if(k>0){
                    k-=n-1;
                    c++;
                }
                n=n-1;
            }
            cout<<c<<endl;
            

        }
        else if(k<n && k>0){
            cout<<"1"<<endl;
        }
        else{
            cout<<"0"<<endl;
        }

    }
}