#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,mix=0;
    cin>>n;
    map<int,int>s;
    map<int,int>t;
    for(int i=1;i<200;i++){
        int l;
        cin>>l;
        s[l]++;
    }
    if(s[n]!=0){
        cout<<"I become the guy.";
    }
    else{
        cout<<"Oh, my keyboard!";
    }
    return 0;
}