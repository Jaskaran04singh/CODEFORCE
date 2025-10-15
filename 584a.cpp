#include<bits/stdc++.h>
using namespace std;
int main(){
    string n,k;
    cin>>n>>k;
    int p=stoi(k),l=stoi(n);
    int  l1=k.length();
    if(p>pow(10,l)-1){
        cout<<"-1";
    }
    else if(l1!=2){
    for(int i=1;i<=l;i++){
        cout<<p;
    }
    }
    else{
        cout<<1;
    for(int i=1;i<l;i++){
        cout<<"0";

        }
    }
}