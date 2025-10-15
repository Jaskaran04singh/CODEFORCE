#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int p=0,s,s1=1;
    s=(n*(n+1))/2;
    
    for(int i=2;i<=s;i++){
        if(s%i==0) {
            p=1;
            s1=i;
            break;
        }
    }
    if(p==1){
        cout<<"YES"<<endl;
        for(int i=1;i<=n;i++){
            cout<<i<<" ";
        }
        cout<<endl<<s1;

    }
    else{
        cout<<"NO";
    }
    return 0;
}