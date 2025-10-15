#include<bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
int main(){
        int n;
        cin>>n;
        long long p=1;
        map<long long ,long long>m;
        for(int i=0;i<n;i++){ 
            int x;
            cin>>x;
            m[x]++;
        }
        queue<long long>v;
        long long d=1;
        for(auto it:m){
            d=(d*(it.second+1));
            if(d>10e10){
                v.push(d);
                d=1;
            }
        }
        v.push(d);
        d=1;
        long long sum=1;
       long long t;
       for(auto it:m){
        while(!v.empty()){
          d=v.front();
          v.pop();
            t=((it.second*d))%(MOD);
            p=it.first;}
            t/=2;
       while(t>0){
        if(t%2){
            sum=(sum*p)%MOD;
            t--;
        }
       
        p=(p*p)%MOD;
        t/=2;
       }}
       cout<<sum;
    return 0;
}