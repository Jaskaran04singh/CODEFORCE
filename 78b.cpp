#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int t=n%7;
    n=n/7;
    string s="ROYGBIV";
    for(int i=0;i<n;i++){
        cout<<s;
    }
  s="GBIVGB";
    for(int i=0;i<t;i++){
        cout<<s[i];
    }
    return 0;
}