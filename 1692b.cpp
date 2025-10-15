#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<int,int>m;
        int p=0;
        for(int i=0;i<n;i++){
            int p;
            cin>>p;
            m[p]++;
        }
        p=0;
        for(auto it:m){
            if(it.second%2){
                p++;
            }
        }
        cout<<p<<endl;
    }
}