#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s[n];
    for(int i=0;i<n;i++){
        cin>>s[i];
    }
    char a=s[0][0],b=s[0][1];
    if(a==b){
        cout<<"NO"<<endl;
        return 0;
    }
    for(int i=0;i<n;i++){
       for(int j=0;j<n;j++){
        if((i==j || i==n-1-j)&& s[i][j]!=a){
            cout<<"NO"<<endl;
            return 0;
        }
        else if((i!=j&&i!=n-1-j)&&s[i][j]!=b){
            cout<<"NO"<<endl;
            return 0;
        }
       }
    }
    cout<<"YES"<<endl;
    return 0;
}