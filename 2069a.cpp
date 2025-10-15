#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n-2);
        for(int i=0;i<n-2;i++){
            cin>>v[i];
        }
        int f=0;
        int p=0;
        for(int i=n-3;i>=0;i--){
            if(v[i]==1){
                p=i;
                break;
            }
        }
        for(int i=0;i<=p;i++){
            if(v[i]==0 && f==0){
                continue;
            }
            if(v[i]==1){
                f=1;
                continue;
            }
            if(v[i]==0){
                if(v[i-1]==1 && v[i+1]==1 && i<n-1){
                    cout<<"NO"<<endl;
                    p=-1;
                    break;
                }
            }
        }
        if(p!=-1){
            cout<<"YES"<<endl;
        }
    }
    return 0;
}