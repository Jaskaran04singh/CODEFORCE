#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m;
        cin>>n>>m;
        if(n<m){
            cout<<"No"<<endl;
        }
        else {
            int x=n-m;
            if(x%2==0){
                cout<<"Yes"<<endl;
            }
            else{
               cout<<"No"<<endl; 
            }
        }
    }
    return 0;
}