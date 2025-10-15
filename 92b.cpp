#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
     long long i=s.size()-1;
    long long c=0;
    if(i==0 || s[0]=='0'){
        cout<<0;
        return 0;
    }
  while(i>0){
    if(s[i]=='0'){
        c++;
        i--;
    }
    else{
    while(i>=0&&s[i]=='1'){
        c++;
        i--;
    }
    if(i>=0){
       s[i]='1';}
    c++;
    }
  }
    cout<<c;
    return 0;
}