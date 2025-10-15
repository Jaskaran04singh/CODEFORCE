#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int x,y;
        cin>>x>>y;
        if(x==y ||(x%2==0 && (3*x)/2>=y))
        {
            cout<<"YES"<<endl;
        }
        else if( y>x && (x==3||x==2)){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        } 
    }
    return 0;
}