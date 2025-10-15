#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        map<int,int>m;
        int p=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
            m[v[i]]++;
            if(m[0]>=3 && m[2]>=2 && m[1]>=1 && m[3]>=1 && m[5]>=1 && p==0){
                p=i+1;
            }
        }
        cout<<p<<endl;
    }
}