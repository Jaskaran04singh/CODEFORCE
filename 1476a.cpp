#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,k;
        cin>>n>>k;
        if(n>k && k!=1  && n%k!=0){
            cout<<"2"<<endl;
        }
        else if (n>=k && k!=1 && n%k==0){
            cout<<"1"<<endl;
        }
        else if (n>=k &&k==1){
            cout<<"1"<<endl;
        }
        else if (k>n && n!=1 && k%n!=0){
            cout<<k/n+1<<endl;
        }
        else if (k>=n && n!=1 && n%k==0){
            cout<<k/n<<endl;
        }
        else if(k>n && n==1){
            cout<<k<<endl;
        }
        else{
            cout<<k/n<<endl;
        }
    }
    return 0;
}