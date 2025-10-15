#include<bits/stdc++.h>
using namespace std;
int main (){
    int n,c=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        int p;
        cin>>p;
        c+=p;
        if(c>0){
            break;
        }
    }
    if(c>0){
        cout<<"HARD";
    }
    else{
        cout<<"EASY";
    }
    return 0;
}