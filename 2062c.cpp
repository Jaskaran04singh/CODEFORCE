#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>v;
        long long sum=0;
        for(int i=0;i<n;i++){
            int p;
            cin>>p;
            sum+=p;
            v.push_back(p);
        }
        while(v.size()>1){
            vector<long long>v1;
            long long sum1=0;
            for(int i=1;i<v.size();i++){
                sum1+=v[i]-v[i-1];
            }
            if(sum1>=0){
                for(int i=1;i<v.size();i++){
                    v1.push_back(v[i]-v[i-1]);
                }
            }
            else{
                for(int i=v.size()-1;i>0;i--){
                    v1.push_back(v[i-1]-v[i]);
                }
            }
            if(abs(sum1)>sum){
                sum=abs(sum1);
            }
            v.clear();
            v=v1;
        }
        if(v[0]>sum){
        cout<<v[0]<<endl;}
        else{
            cout<<sum<<endl;
        }
    }
    return 0;
}