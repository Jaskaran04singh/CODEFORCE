#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    int a[t],b[t-1],c[t-2];
     map<int,int>a1,b1,c1;
    for(int i=0;i<t;i++){
        cin>>a[i];
        a1[a[i]]++;
    }
    for(int i=0;i<t-1;i++){
        cin>>b[i];
        b1[b[i]]++;
    }
    for(int i=0;i<t-2;i++){
        cin>>c[i];
        c1[c[i]]++;
    }
    for(int i=0;i<t;i++){
        if(b1[a[i]]!=a1[a[i]]){
            cout<<a[i]<<endl;
            break;
        }
    }
    for(int i=0;i<t-1;i++){
        if(c1[b[i]]!=b1[b[i]]){
            cout<<b[i]<<endl;
            break;
        }
    }
    return 0;
}