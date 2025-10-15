#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int maxi=0;
    map<int,int>m,t;
    int a[n];
    int b[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
        b[i]=a[i];
        maxi=max(maxi,m[a[i]]);
        if(m[a[i]]>1){
            t[a[i]]=m[a[i]];
        }
    }
    if(maxi>k){
        cout<<"NO";
        return 0;
    }
    sort(b,b+n);
    maxi=k;
    int p=0;
    for(int i=0;i<n;i++){
        if(m[a[i]]>1){
            b[i]=++p;
        }
        if(p>k){
            p=0;
        }
    }
    for(int i=0;i<n;i++){
        if(maxi==0){
            maxi=k;
        } 
        // if(t[a[i]]){
        //     b[i]=m[a[i]];
        //     m[a[i]]--;
        
        // }
        if(m[a[i]]>1){

        }
        else{
            b[i]=maxi;
            maxi--;
        }
    }
    cout<<"YES"<<endl;
    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
    return 0;
}