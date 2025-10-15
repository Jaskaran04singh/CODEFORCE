#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v;
        int y=0,f=0,f1=0;
        map<int,int>m;
        map<int,int>z;
        int a=0,b=0;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            v.push_back(x);
            m[x]++;
        }
       for(int i=0;i<n;){
            if(m[v[i]]==1){
                a=i;
                while(m[v[i]]==1){
                    b=i;
                    i++;
                }
            }
            else{
                i++;
            }
       }
       if(m.size()==1 && n!=1){
        cout<<0<<endl;
       }
      else  if(n==1){
        cout<<1<<" "<<1<<endl;
       }
       else{
       cout<<a+1<<" "<<b+1<<endl;}
    }
    return 0;
}