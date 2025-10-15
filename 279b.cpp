#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>v(n+1);
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
         v[i+1]=t+v[i];
        
    }
    int it=0;
    for(int i=1;i<=n;i++){
            int p=m;
            it = max((int)(upper_bound(v.begin()+i, v.end(), p+v[i-1])-v.begin()-i),it);
    }
    cout<<it;
}