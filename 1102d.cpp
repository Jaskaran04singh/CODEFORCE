#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    n=n/3;
    int x=0,y=0,z=0;
    queue<int>v;
    for(int i=3*n-1;i>=0;i--){
        if(s[i]=='0'){
            x++;
            if(x>n){
                v.push(i);
            }
        }
        else if(s[i]=='1'){
            y++;
             if(y>n){
                v.push(i);
            }
        }
        else{
            z++;
             if(z>n){
                v.push(i);
            }
        }
    }
    while(x<n){
        s[v.front()]='0';
        v.pop();
        x++;
    }
    while(y<n){
         s[v.front()]='1';
        v.pop();
        y++;
    }
    while(z<n){
         s[v.front()]='2';
        v.pop();
        z++;
    }
    cout<<s;
    return  0;
}