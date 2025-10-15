#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    int c=0,p=0;
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
        if(m[a[i]]>=c){
            c=m[a[i]];
        }
    }
    cout<<c<<" "<<m.size();
    return 0;
}