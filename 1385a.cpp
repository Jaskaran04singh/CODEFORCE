#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int x,y,z;
        cin>>x>>y>>z;
        if(x=y=z){
            cout<<"Yes"<<endl<<x<<" "<<y<<" "<<z<<endl;
        }
        else if(z<(x=y)){
            cout<<"Yes"<<endl<<x<<" "<<z<<" "<<z-2<<endl;
        }
        else if(y<(x=z)){
            cout<<"Yes"<<endl<<x<<" "<<y<<" "<<y-2<<endl;
        }
        else if(x<(z=y)){
            cout<<"Yes"<<endl<<x<<" "<<z<<" "<<x-2<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
    }
    return 0;
}