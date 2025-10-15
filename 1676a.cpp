#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int l,s=0,c=0;
        cin>>l;
        s+=l%10;
        l=l/10;
        s+=l%10;
        l=l/10;
        s+=l%10;
        l=l/10;
        c+=l%10;
        l=l/10;
        c+=l%10;
        l=l/10;
        c+=l%10;
        if(c==s){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}