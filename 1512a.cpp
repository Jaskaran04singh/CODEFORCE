#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n;
        cin>>n;
        int a[n];
        for(int j=0;j<n;j++){
            cin>>a[j];
        }
        for(int j=0;j<=n-2;j++){
            if(a[0]!=a[1] && a[0]!=a[2]){
                cout<<"1"<<endl;
                break;
            }
            else if(a[j]==a[j+1]&&a[j+1]!=a[j+2]){
                cout<<j+3<<endl;
                break;
            }
            else if(a[0]!=a[1]&&a[1]!=a[2]){
                cout<<"2"<<endl;
                break;
            }
        } 
    }
    return 0;
}