#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,s=0;
        cin>>n;
        for(int j=1;j<=n;j++){
            int a;
            cin>>a;
            if(j%2!=0){
                s+=a;
            }
            else {
                s-=a;
            }
        }
        cout<<s<<endl;
    }
}