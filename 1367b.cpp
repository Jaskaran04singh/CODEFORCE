#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,c1=0,c2=0;
        cin>>n;
        int a[n];
        for(int  j=0;j<n;j++){
            cin>>a[j];
            if(j%2==0 &&a[j]%2!=0){
                c1++;
            }
            if(j%2!=0 && a[j]%2==0){
                c2++;
            }
        }
        if(c1==c2){
            cout<<c1<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
        
    }
    return 0;
}