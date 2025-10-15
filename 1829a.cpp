#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    string s="codeforces";
    for(int i=1;i<=10;i++){
        string p;
        cin>>p;
        int k=0;
        for(int j=0;j<10;j++){
            if(s[j]!=p[j]){
                k++;
            }
        }
        cout<<k<<endl;
    }
}