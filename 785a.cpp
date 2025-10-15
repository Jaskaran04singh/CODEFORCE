#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,a=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        string s;
        cin>>s;
        if(s=="Icosahedron"){
            a+=20;
        }
        else if(s=="Cube"){
            a+=6;
        }
        else if(s=="Tetrahedron"){
            a+=4;
        }
        else if(s=="Dodecahedron"){
            a+=12;
        }
        else{
            a+=8;
        }
    }
    cout<<a;
    return 0;
}