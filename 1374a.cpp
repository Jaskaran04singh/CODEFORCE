#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int x,y,n;
        cin>>x>>y>>n;
        cout<<endl;
        // for(int j=n;j>=0;j--){
        //     if(j%x==y){
        //         cout<<j<<endl;
        //         break;
        //     }
        // }
        int k=(n-y)/x;
        int j=k*x+y;
    }
    return 0;
}