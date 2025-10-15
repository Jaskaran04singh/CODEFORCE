#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m1,m2;
        cin>>n>>m1>>m2;
        vector<pair<int,int>>f,g;
        for(int i=0;i<m1;i++){
            int p,p1;
            cin>>p>>p1;
            f.push_back({p,p1});
        }
        for(int i=0;i<m2;i++){
            int p,p1;
            cin>>p>>p1;
            g.push_back({p,p1});
        }
        int c=0,c1=0;
        for(int i=0;i<m1;i++){
            for( int j=0;j<m2;j++){
            if((f[i].first==g[j].first && f[i].second==g[j].second)||(f[i].first==g[j].second && f[i].second==g[j].first)){
                c++;}
            }
        }
       if(m2!=0&& m1!=0) cout<<m1+m2-(2*c)<<endl;
       else if (m2==0){
            cout<<m1<<endl;
       }
       else{
        cout<<m2<<endl;
       }
    }
    return 0;
}