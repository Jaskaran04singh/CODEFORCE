#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c=0;
    cin>>n;
    int a[n];
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        cin>>m[a[i]];
    }
    sort(a,a+n);
    for(int i=1;i<n;i++){
        if(m[a[i-1]]>=m[a[i]]){
            c++;
        }
    }
    if(c!=0){
        cout<<"Happy Alex";
    }
    else{
        cout<<"Poor Alex";
    }
}