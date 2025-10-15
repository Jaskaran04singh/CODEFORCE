#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<int>v(m);
    for(int i=0;i<m;i++){
        cin>>v[i];
    }
    int p;
    cin>>p;
    int s=0;
    for(int i=0;i<m;i++){
        int t=(p^v[i]);
        int c=0;
        for(int j=0;j<n;j++){
            if(t&(1<<j)){
                c++;
            }
        }
        if(c<=k){
            s++;
        }
    }
    cout<<s;
    return 0;
}