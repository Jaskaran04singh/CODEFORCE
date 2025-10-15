#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>v(n-1);
    for(int i=0;i<n-1;i++){
        cin>>v[i];
    }
    int i=0;
    while(i<n){
        if(i+1==m){
            cout<<"YES";
            return 0;
        }
        if(i<n-1){
        i=i+v[i];}
        else{
            break;
        }
    }
    cout<<"NO";
}