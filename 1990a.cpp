#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n;
        int m=0,a=0,p=0,y=0;
        cin>>n;
        int x[n];
        for(int k=0;k<n;k++){
           cin>>x[k];
        }
        sort(x,x+n);
        for(int j=n-1;j>=0;j--){
            if(x[j]==x[n-1]){
                p++;
            }
            else{
                break;
            }
        }
        if(p%2==0){
            if(n%2==0)
            {cout<<"NO"<<endl;}
            else{
                cout<<"YES"<<endl;
            }
        }
        else{
            cout<<"YES"<<endl;
        }
    }
    return 0;
}