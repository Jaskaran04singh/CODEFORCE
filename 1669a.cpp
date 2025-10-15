#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int l;
        cin>>l;
        if(1900<=l){
            cout<<"Division 1"<<endl;
        }
        else if(1600<=l){
            cout<<"Division 2"<<endl;
        }
        else if(1400<=l){
            cout<<"Division 3"<<endl;
        }
        else{
            cout<<"Division 4"<<endl;
        }
    }
    return 0;
}