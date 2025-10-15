#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,l;
    cin>>n>>l;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int p=0;
    sort(v.begin(),v.end());
        for(int i=1;i<n;i++){
            if(p<v[i]-v[i-1]){
                p=v[i]-v[i-1];
            }
        }
        if(p<2*(v[0]-0)){
            p=2*(v[0]-0);
        }
        if(p<2*(l-v[n-1])){
            p=2*(l-v[n-1]);
        }
        cout<<fixed<<setprecision(10)<<p/2.0;
    return 0;
}