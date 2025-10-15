#include<bits/stdc++.h>
using namespace std;
int main(){
    
        int n;
        cin>>n;
        map<int,int>m;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            m[x]++;
        }
        if(m[5]/9>=1 && m[0]>=1){
            for(int i=1;i<=(m[5]/9)*9;i++){
                cout<<5;
            }
            for(int i=0;i<m[0];i++){
                cout<<0;
            }
        }
        else if(m[0]>=1){
            cout<<0;
        }
        else{
            cout<<-1;
        }
    return 0;
}