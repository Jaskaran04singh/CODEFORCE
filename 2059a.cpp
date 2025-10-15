#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        map<long long,int>m,p;
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            m[x]++;
        }
        for(int i=0;i<n;i++){
             int x;
             cin>>x;
             p[x]++;
        }
       if((m.size()>=2&&p.size()>=2)||(m.size()>=3)||(p.size()>=3)){
        cout<<"YES"<<endl;
       }
       else{
        cout<<"NO"<<endl;
       }
    }
    return 0;
}