#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        bool e=false,o=false;
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(v[i]%2==0){
                e=1;
            }
            else{
                o=1;
            }
        }
        if(e&&o){
            sort(v.begin(),v.end());
        }
        for(int i=0;i<n;i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;

    }
}