#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        if(n==2){
            cout<<-1<<endl;
            continue;
        }
        int k=2;
        for(int i=0;i<n*n;i++){
            if(n*n>=2*i+1){
                cout<<2*i+1<<" ";
            }
            else{
                cout<<k<<" ";
                k+=2;
            }
            if((i+1)%n==0){
                cout<<endl;
            }
        }
    }
    return 0;
}