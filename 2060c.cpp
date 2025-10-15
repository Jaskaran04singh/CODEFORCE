#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int a[n];
        map<int,int>mt;
        for(int i=0;i<n;i++){
            cin>>a[i];
            mt[a[i]]++;
        }
        int c=0,p=0;
        for(int i=0;i<n;i++){
            if(mt[m-a[i]]>0 && mt[a[i]]>0){
                mt[m-a[i]]--;
                mt[a[i]]--;
                c++;
            }
            else if(mt[a[i]]>0){
                mt[a[i]]--;
                p++;
            }
        }
        if(p%2){
            c--;
        }
        cout<<c<<endl;
    }
    return 0;
}