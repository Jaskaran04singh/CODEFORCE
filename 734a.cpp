#include<bits/stdc++.h>
using namespace std;
int main (){
    int n,c=0,c1=0;
    cin>>n;
    string st;
    cin>>st;
    for(int i=0;i<n;i++){
        if(st[i]=='D'){
            c++;
        }
        else{
            c1++;
        }
    }
    if(c>c1){
        cout<<"Danik";
    }
    else if(c1>c){
        cout<<"Anton";
    }
    else{
        cout<<"Friendship";
    }
    return 0;
}