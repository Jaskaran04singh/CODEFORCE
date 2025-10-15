#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c=0,a=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        int l;
        cin>>l;
        if(l>0 || a>0){
            a+=l;
        }
        else{
            c++;
        }

    }  
    cout<<c; 
    return 0;
}