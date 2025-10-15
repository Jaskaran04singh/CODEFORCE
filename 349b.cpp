#include<bits/stdc++.h>
using namespace std;
int main(){
    long long v;
    cin>>v;
    map<long long,long long>m;
    long long mini=INT_MAX;
    int a[9];
    for(int i=0;i<9;i++){
        cin>>a[i];
        m[a[i]]=i+1;
        if(mini>=a[i]){
            mini=a[i];
        }
    }
    if(v<mini){
        cout<<-1;
        return 0;
    }
    string s="";
    if(v%mini==0){
        for(long long i=1;i<=v/mini;i++){
            s+=to_string(m[mini]);
        }
    }
    else{
        int i=9;
        while(v>0 && i>=m[mini]){
            if((v%mini)+mini>=a[i-1] && v>=(v%mini)+mini){
                v=v-a[i-1];
                s+=to_string(m[a[i-1]]);
            }
            else{
                i--;
            }
        }
    }
    cout<<s;
    return 0;
}