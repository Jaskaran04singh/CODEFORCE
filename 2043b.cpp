#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,d;
        cin>>n>>d;
        vector<int>v;
        v.push_back(1);
        if(d%3==0||n>=3){
            v.push_back(3);
        }
        if(d==5){
           v.push_back(5);
        }
        if(d==7 ||n>=3){
            v.push_back(7);
        }
        if(d%9==0 || n>=6 ||(n>=3&&d%3==0)){
            v.push_back(9);
        }
        for(auto it: v){
            cout<<it<<" ";
        }
        cout<<endl;
    }
    return 0;
}