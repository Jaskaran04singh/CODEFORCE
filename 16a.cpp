#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int p=-1;
    for(int i=0;i<n;i++){
        string a;
        cin>>a;
        for(int j=0;j<m;j++){
            if(j==0){
                if(p==a[j]){
                    cout<<"NO";
                    p=-1;
                    break;
                }
                p=a[j];
            }
            if(p!=a[j]){
                p=-1;
                cout<<"NO";
                break;
            }
        }
        if(p==-1){
            break;
        }
    }
    if(p!=-1){
        cout<<"YES";
    }
    return 0;
}