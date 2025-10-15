#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
       cin>>v[i];
    }
    sort(v.rbegin(),v.rend());
    long long even=0,odd=0;
    for(int i=0;i<n;i++){
        if(i%2==0){
            if(v[i]%2==0){
                even+=v[i];
            }
        }
        else{
            if(v[i]%2){
                odd+=v[i];
            }
        }
    }
    if(even>odd){
        cout<<"Alice"<<endl;
    }
    else if(even<odd){
        cout<<"Bob"<<endl;
    }
    else{
        cout<<"Tie"<<endl;
    }}
    return 0;
}