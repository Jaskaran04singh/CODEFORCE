#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,p;
        cin>>n>>p;
        char a[n][n];
        for(int j=0;j<n;j++){
            for(int k=0;k<n;k++){
                cin>>a[j][k];
            }
        }
        for(int j=0;j<n;j=j+p){
            for(int k=0;k<n;k=k+p){
                cout<<a[j][k];
            }
            cout<<endl;
        }
    }
}