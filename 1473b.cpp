#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        string s,t,s1="",t1="";
        cin>>s>>t;
        int k,l,gcd=1, p1,p2,p=0;
        p1=s.length();
        p2=t.length();
        k=min(p1,p2);
        l=max(p1,p2);
        for(int j=2;j<=k;j++){
            if(p1%j==0 && p2%j==0 ){
                gcd=j;
            }
        }
        int l1=p1/gcd;
        int l2=p2/gcd;
        for(int k=1;k<=l1;k++){
            s1+=s;
        }
        for(int k=1;k<=l2;k++){
            t1+=t;
        }
        if(s1==t1){
            cout<<s1<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
    }
    return 0;
}