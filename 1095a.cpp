#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int c=0;
    for(int i=0;i<s.size();i++){
        cout<<s[i];
        c++;
        i+=c;
    }
    return 0;
}