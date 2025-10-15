#include <iostream>
#include <map>
#include <string>
#include <cmath>
#include <algorithm> 
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s="";
        cin>>s;
        map<char,int>mp,mpp;
      
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        long long c=0,p=0;
        for(int i=0;i<n;i++){
            mp[s[i]]--;
            mpp[s[i]]++;
            if(mp[s[i]]==0){
                p++;
            }
            c=max((int)(mpp.size()+mp.size()-p),(int)c);
        }
        cout<<c<<endl;
    }
}