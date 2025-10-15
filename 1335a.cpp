#include<bits/stdc++.h>
using namespace std;
int main(){ 
    int t;
    cin>>t;
    for(int j=1;j<=t;j++){
        int n;
        cin>>n;
        cout<<endl;
        if(n<=2){
            cout<<"0"<<endl;
        }
        else if (n%2==0){
            cout<<n/2-1<<endl;
        }
        else{
            cout<<n/2<<endl;
        }
    } 
    return 0;
}