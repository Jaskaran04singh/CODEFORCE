#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        long long n,m;
        cin>>n>>m;
        int p;
        cin>>p;
        long a[p];
        for(long j=0;j<p;j++){
            cin>>a[j];
        }
        long q;
        cin>>q;
        long b[q];
        for(long j=0;j<q;j++){
            cin>>b[j];
        }
        long r;
        cin>>r;
        long c[r];
        for(long j=0;j<r;j++){
            cin>>c[j];
        }
        long u;
        cin>>u;
        long  d[u];
        for(long j=0;j<u;j++){
            cin>>d[j];
        }
        long long  m1,m2;
        sort(a,a+p);
        sort(b,b+q);
        sort(c,c+r);
        sort(d,d+u);
        if((a[p-1]-a[0])>(b[q-1]-b[0])){
            m1=a[p-1]-a[0];
        }
        else{
            m1=b[q-1]-b[0];
        }
        if((c[r-1]-c[0])>(d[u-1]-d[0])){
            m2=c[r-1]-c[0];
        }
        else{
            m2=d[u-1]-d[0];
        }
        if(m1*m>m2*n){
            cout<<m1*m<<endl;
        }
        else{
            cout<<m2*n<<endl;
        }   
    }
    return 0;
}