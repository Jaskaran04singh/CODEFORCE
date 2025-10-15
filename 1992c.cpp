#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m,k,l=0;
        cin>>n>>m>>k;
        for(int j=n;j>=1;j--){
            if(j>m){
                cout<<j<<" ";
            }
            else{
                l++;
                cout<<l<<" ";
                
            }
        }
        cout<<endl;
    }
    return 0;
}