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
        for(int i=n-1;i>0;i--){
            if(v[i]<v[i-1]){
                int t=v[i-1]%10;
                v[i-1]/=10;
                if(v[i]<t||t<v[i-1]){
                    cout<<"NO"<<endl;
                    goto end;
                    break;
                }
            }
        }
        cout<<"YES"<<endl;
        end:;
    }
}