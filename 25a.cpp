#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    int a=-1,b=-1,e=0,o=0;
    for(int i=0;i<n;i++){
        cin>>v[i];
        if(v[i]%2){
            if(b==-1){
                b=i;
            }
            o++;
        }
        else{
            if(a==-1){
                a=i;
            }
            e++;
        }
    }
    if(o==1){
        cout<<b+1;
    }
    else{
        cout<<a+1;
    }
    return 0;
}