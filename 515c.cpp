#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<int>v;
    map<int,int>m;
    for(int i=0;i<n;i++){
        while(s[i]>49){
            if(s[i]=='2'||s[i]=='3'||s[i]=='5'||s[i]=='7'){
                m[s[i]-48]++;
            v.push_back(s[i]-48);}
            else if(s[i]=='4'){
                m[2]+=2;
                v.push_back(2);
                v.push_back(2);
            }
            else if(s[i]=='9'){
                m[3]+=2;
                v.push_back(3);
                v.push_back(3);
            }
            else if(s[i]=='8'){
                m[2]+=3;
                v.push_back(2);
                v.push_back(2);
                v.push_back(2);
            }else if(s[i]=='6'){
                m[2]++;
                m[3]++;
                v.push_back(2);
                v.push_back(3);
            }
            s[i]--;
        }
    }
    string t="";
    sort(v.rbegin(),v.rend());
    for(int i=0;i<v.size();i++){
        if(m[v[i]]>0){
        t+=v[i]+48;
        while(v[i]>1){
            if(v[i]==4){
                m[2]-=2;
            }
            else if(v[i]==6){
                m[2]--;
                m[3]--;
            }
            else{
                m[v[i]]--;
            }
            v[i]--;
        }}
    }
    cout<<t;
    return 0;
}