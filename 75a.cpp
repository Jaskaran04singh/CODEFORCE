#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    long long sum=0;
    sum=n+m;
    string s,t,su;
    s=to_string(n);
    t=to_string(m);

    su=to_string(sum);
    s.erase(remove(s.begin(),s.end(),'0'),s.end());
    t.erase(remove(t.begin(),t.end(),'0'),t.end());
    su.erase(remove(su.begin(),su.end(),'0'),su.end());


    if(stoi(su)==stoi(s)+stoi(t)){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}