#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,t;
    cin>>s>>t;
    int n,m;
    n=stoi(s);
    m=stoi(t);
    int l,l1;
    l=s.length();
    l1=t.length();
    if(l==l1){
        long long  p=pow(10,l)-1;
        if(n<=(p/2)&& m>(p/2)){
            cout<<(p/2)*((p/2)+1);
        }
        else if(n>p/2){
            cout<<n*(p-n);
        }
        else if(m<p/2){
            cout<<m*(p-m);
        }
        else{
            cout<<m*(p-m);
        }
    }
    else{
        long long p=pow(10,l1)-1;
        if(m>(p/2)){
            cout<<(p/2)*((p/2)+1);
        }
        else if(m<p/2){
            cout<<m*(p-m);
        }
    }
    return 0;
}