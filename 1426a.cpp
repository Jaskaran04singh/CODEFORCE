#include<bits/stdc++.h>
using namespace std;
int main (){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,x;
        cin>>n>>x;
        if(n>2){
            for(int j=0;j<=n;j++){
                if(j*x+3<=n && n<=(j+1)*x+2){
                    cout<<j+2<<endl;
                }
            }
        }
        else{
            cout<<"1"<<endl;
        }
    }
    return 0;
}