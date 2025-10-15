#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string a;
    cin>>a;
    int p=a.length();
    if(p%2){
        cout<<a.substr(0,3);
        for(int i=3;i<n;i++){
            cout<<"-"<<a.substr(i,2);
            i++;
        }
    }
    else{
        cout<<a.substr(0,2);
        for(int i=2;i<n;i++){
            cout<<"-"<<a.substr(i,2);
            i++;
        }
    }
    return 0;
}