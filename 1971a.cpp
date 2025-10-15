#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int a[2],b[2];
        cin>>a[0]>>a[1]>>b[0]>>b[1];
        sort(a,a+2);
        sort(b,b+2);
        if(b[0]>=a[0] && b[1]>=a[1] && b[0]<=a[1] ){
            cout<<"YES"<<endl;
        }
        else if(b[1]<=a[1] && b[0]<=a[0] &&a[0]<=b[1]){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

    }
}