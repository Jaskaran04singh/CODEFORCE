#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n],b[n];
    int c=0;
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
    }
    for(int i=0;i<n;i++){
        if(a[i]==1||m[a[i]-1]>=m[a[i]]){
            continue;
        }
        else{
            cout<<-1;
            return 0;
        }
    }
        cout<<m[1]<<endl;
        for(int i=0;i<n;i++){
            cout<<m[a[i]]<<" ";
            m[a[i]]--;
        }
    return 0;
}