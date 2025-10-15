#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    int c=1;
    vector<int>v;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==c){
            v.push_back(i+2001);
            c++;
        }
    }
    if(v.size()==0){
        cout<<0;
    }
    else{
        cout<<v.size()<<endl;
        for(auto it:v){
            cout<<it<<" ";
        }
    }
    return 0;
}