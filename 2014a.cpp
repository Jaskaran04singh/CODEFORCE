#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,k,p=0,c=0;
        cin>>n>>k;
        for(int j=1;j<=n;j++){
            int a;
            cin>>a;
            if(a>=k){
                p+=a;
            }
            if(p>0 && a==0){
                p--;
                c++;
            }
        }
        cout<<c<<endl;
    }
}