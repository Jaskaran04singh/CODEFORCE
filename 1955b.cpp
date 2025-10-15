#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,c,d;
        cin>>n>>c>>d;
        map<int,int>m;
        int mini=INT_MAX;
       for(int i=0;i<n*n;i++){
            int x;
            cin>>x;
            m[x]++;
            mini=min(mini,x);
       }
        for(int i=0;i<n;i++){
            int k=mini;
            mini+=d;
            for(int j=0;j<n;j++){
                if(m[k]==0){
                    cout<<"NO"<<endl;
                    goto end;
                }
                m[k]--;
                k+=c;
            }
           

        }
            cout<<"YES"<<endl;
       end:;
    }
    return 0;
}