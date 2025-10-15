#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        map<char,int>m;
        int c=0;
        for(int i=0;i<n;i++){
            m[s[i]]++;
            if(s[i]>=97 && m[s[i]-32]>0){
                c++;
                m[s[i]]--;
                m[s[i]-32]--;
            }
            else if(s[i]<97 && m[s[i]+32]>0){
                c++;
                m[s[i]]--;
                m[s[i]+32]--;
            }
        }
        for(auto it:m){
            if(it.second/2>0 &&k>0){
                c+=min(it.second/2,k);
                k-=it.second/2;
            }
        }
        cout<<c<<endl;
    }
    return 0;

}