#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[3];
    for(int i=1;i<=n;i++){
        cin>>a[0]>>a[1]>>a[2];
        sort(a,a+3);
        if(a[2]+a[1]>=10){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}