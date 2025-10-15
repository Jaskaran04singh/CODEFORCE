#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        string s;
        cin>>s;
        int a[s.size()],c=0;
        for(int j=0;j<s.size();j++){
            if(s[j]=='0'){
                a[j]=-5;
            }
            else{
                a[j]=j;
            }
        }
        sort(a,a+s.size());
        
        for(int j=s.size()-1;j>0;j--){
            if((a[j]-a[j-1])>1 &&a[j-1]>=0){
                c+=(a[j]-a[j-1])-1;
            }
        }
        if(c>0){
            cout<<c<<endl;
        }
        else{
        cout<<"0"<<endl;}
    }
    return 0;
}