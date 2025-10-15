#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d",&t);
    while(t--){
        string s;
        cin>>s;
        if(s.size()%2|| s[0]==')' || s.back()=='('){
            cout<<"NO"<<endl;
        }
        else {
            cout<<"YES"<<endl;
        }
    }
    }