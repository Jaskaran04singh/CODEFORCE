#include<bits/stdc++.h>
using namespace std;
void bin(int n,int*m,vector<int>p){
    if(n<=1){
        p.insert(p.begin(), n);
        *m++;
        return ;
    }
    if(n>0){
        int x=log(n);
        int y;
        y=pow(2,x+1);
        n=n-y;
        if(pow(2,x-1)<-n){
            x++;
        }
        else{
        p.insert(p.begin(), 1);
        *m++;
        int z=x-log(-n);
        for(int j=1;j<=z;j++){
            *m++;
            p.insert(p.begin(), 0);
        }}
    }
    else{
        n=(-n);
        int x=log(n);
        int y;
        y=pow(2,x+1);
        n=n-y;
        if(pow(2,x-1)<-n){
            x++;
        }
        else{
        p.insert(p.begin(),-1);
        *m++;
        int z=x-log(-n);
        for(int j=1;j<=z;j++){
            *m++;
            p.insert(p.begin(), 0);
        }
        n=(-n);
        }
    }
     bin(n,m,p);
    return;
}
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m;
        m=0;
        cin>>n;
        vector<int>p;
        bin(n,&m,p);
        cout<<m<<endl;
        for(auto j:p){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}