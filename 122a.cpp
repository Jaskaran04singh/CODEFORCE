#include<bits/stdc++.h>
using namespace std;
void r(long long n,long long x,long long y,long long &p,long long &z){
    if(p==0 ||z==1){
        return ;
    }
    x=x*10+4;
    if(n%x==0){
        cout<<"YES"<<endl;
        z=1;
        return ;
    }
    y=y*10+7;
    if(n%y==0){
        cout<<"YES"<<endl;
        z=1;
        return ;
    }
    p--;
    r(n,x,x,p,z);
    r(n,y,y,p,z);
    
    return ;
    

}
int main(){
    string s;
    cin>>s;
    long long  n=stoi(s),c=0,p=s.size(),z=0;
    for(int i=0;i<p;i++){
        if(s[i]=='4'||s[i]=='7'){
            c++;
        }
    }

   
    if(c==s.size()){
        cout<<"YES"<<endl;
    }
    else{
        r(n,0,0,p,z);
    }
    if(p==0){
        cout<<"NO"<<endl;
    }

    
}