#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        string s;
        cin>>s;
        int sum=s[0]+s[2]-96;
        cout<<sum<<endl;
    }
    return 0;
}