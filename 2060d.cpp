#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);

        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        bool c=false;
        
        int i=0;
        while(i<n-1){
            if(v[i]>v[i+1]){
                c=true;
                break;

            } else {
                v[i+1]-=v[i];
                v[i]=0;
            }
            i++;
        }
        
        if(c){
            cout<<"NO"<<endl;
        } else {
            cout<<"YES"<<endl;
        }
    }
 return 0;
}