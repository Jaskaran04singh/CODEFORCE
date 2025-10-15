#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long power(long long a,long long b){
    if(b==0) return 1;
long long hal=power(a,b/2);
    if(b%2==0) {
    return (hal*hal)%mod;
}
if(b%2!=0){
    return ((((hal*hal)%mod)*a)%mod);
}
}


int main() {
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        long long p[n],q[n];
        for(int i=0;i<n;i++){
            cin>>p[i];
        }
        for(int i=0;i<n;i++){
            cin>>q[i];
        }
      long long p1[n];
      long long m=INT_MIN;
      for(int i=0;i<n;i++){
        m=max(p[i],m);
        
            if(m==p[i]){
            p1[i]=i;
        }
        else{
        p1[i]=p1[i-1];
        }
      }
      long long q1[n];
      long long m1=INT_MIN;
       for(int i=0;i<n;i++){
        m1=max(q[i],m1);
            if(m1==q[i]){
            q1[i]=i;
        }
        else{
        q1[i]=q1[i-1];
        }
      }
   
        long long r[n];
        for(int i=0;i<n;i++){
      long long ma=max(p[p1[i]],q[q1[i]]);
if(p[p1[i]]==q[q1[i]]){
    if(q[i-p1[i]]>p[i-q1[i]]){
       r[i]=(power(2,ma)+power(2,q[i-p1[i]]))%mod;
    }
    else{
     r[i]=(power(2,q[q1[i]])+power(2,p[i-q1[i]]))%mod;
    }
}
    else if(ma==p[p1[i]]){
     r[i]=(power(2,ma)+power(2,q[i-p1[i]]))%mod;
      }
    else{
    r[i]=(power(2,q[q1[i]])+power(2,p[i-q1[i]]))%mod;
      }
        }
        for(int i=0;i<n;i++){
            cout<<r[i]<<" ";
        }
        cout<<endl;

    }
    return 0;
}
