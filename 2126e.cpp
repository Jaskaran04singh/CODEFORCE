#include<iostream>
#include<algorithm>
#include<vector>
#include<numeric>
using namespace std;
int   main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n),v1(n),s(n),p(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        for(int i=0;i<n;i++){
            cin>>v1[i];
        }
        s[0]=v[0];
        p[n-1]=v1[n-1];
        for(int i=1;i<n;i++){
            s[i]=gcd(v[i],s[i-1]);
        }
         for(int i=n-2;i>=0;i--){
            p[i]=gcd(v1[i],p[i+1]);
        }
        for(int i=0;i<n;i++){
            if(s[i]==p[i]){
                cout<<"YES"<<endl;
                goto end ;
            }
        }
        cout<<"NO"<<endl;
        end:
    }
}