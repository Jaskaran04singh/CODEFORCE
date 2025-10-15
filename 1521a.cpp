#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,m;
        cin>>n>>m;
        if(m==1){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
            if(m==2){
                cout<<3*n<<" "<<n<<" "<<4*n<<endl;
            }
            else{
                if(m%2){
                cout<<(m/2)*n<<" "<<(m-m/2)*n<<" "<<m*n<<endl;}
                else{
                    cout<<(m/2-1)*n<<" "<<(m-m/2+1)*n<<" "<<m*n<<endl;
                }
            }
        }
    }
    return 0;
}



