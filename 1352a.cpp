#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int j=1;j<=t;j++){
     string s;
     cin>>s;
     int l=s.length();
     int c=0,c1=0,n=stoi(s);
     int x=n,p=n;
     for(int i=1;i<=l;i++){
        if(n%10>0){
            c++;
        }
        n=n/10;
     }
     cout<<c<<endl;
     for(int i=l;i>0;i--){
        int z=pow(10,i);
        if(p/z!=0){
            cout<<(p/z)*z<<" ";
            p=p%z;
        }
        else{
            p=p%z;
        }
     }
    if(x%10>0){
        cout<<x%10<<" ";
    }
     cout<<endl;
     }
    return 0;
}