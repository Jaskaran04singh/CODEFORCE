#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long e=0,o=0,c=0;
        vector<int>v(n);
        map<int,int>m;
        for(int i=0;i<n;i++){
            cin>>v[i];
            m[v[i]]++;
            if(v[i]%2){
                o++;
            }
            else{
                e++;
            }
        }
        for(int i=0;i<n;i++){
        if(m[v[i]]>0 && m[v[i]+1]>0){
            c++;
        }}
        if((e%2==0||o%2==0||c)&&(((e/2)*2)+((o/2)*2)+(2*c)>=n)){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}