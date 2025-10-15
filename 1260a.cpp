#include<bits/stdc++.h>
using namespace std;
int main (){
    int n;
    cin>>n;
    for (int i=1;i<=n;i++){
        int c,s;
        cin>>c>>s;
        if(c>s){
            cout<<s<<endl;
        }
        else {
             cout<<(s/c)*(s/c)*(c-s%c)+(s/c+1)*(s/c+1)*(s%c)<<endl;}
        

          
    }
    return 0;
}