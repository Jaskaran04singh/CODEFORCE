#include<iostream>
#include<map>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s,t;
        cin>>s>>t;
        map<char,int>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        for(int i=0;i<n;i++){
            mp[t[i]]--;
        }
        for(auto it :mp){
            if (it.second!=0){
                cout<<"NO"<<endl;
                goto end;
            }
        }
        cout<<"YES"<<endl;
        end:
    }
}