#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        int p=0;
        if(n<=k){
            cout<<1<<endl;
        }
        else if(n%2==0&& k%2==0){
            p=n/k;
            if(n%k){
                p++;
            }
            cout<<p<<endl;
        }
        else if (n%2==1 && k%2==0){
            p++;
            n-=k-1;
            p+=n/k;
            if(n%k){
                p++;
            }
            cout<<p<<endl;
        }
        else if(n%2==0 && k%2==1){
            p=n/(k-1);
            if(n%(k-1)){
                p++;
            }
            cout<<p<<endl;
        }
        else{
            p++;
            n-=k;
            p+=n/(k-1);
            if(n%(k-1)){
                p++;
            }
            cout<<p<<endl;
        }
    }
}
