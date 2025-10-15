#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,s=0,t;
        cin>>n;
        t=n;
        cout<<"2"<<endl;
        for(int j=1;j<n;j++){
            if(j==1){
                cout<<n<<" "<<n-1<<endl;
                t=(n+n-1+1)/2;
            }
            else{
                cout<<t<<" "<<n-j<<endl;
                t=(t+n-j+1)/2;
            }
        }

    }
}