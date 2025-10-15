#include<bits/stdc++.h>
using namespace std;
int main (){
    int n,h,c=0;
    cin>>n>>h;
    for(int i=1;i<=n;i++){
        int p;
        cin>>p;
        if(p>h){
            c+=2;
        }
        else{
            c++;
        }
        }
    cout<<c;    
    return 0;
}