#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<int,int>m;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            m[x%3]++;
        }
        int sum=0;
        if(m[2]>n/3){
            if(m[1]>n/3){
                cout<<2*(m[1]-n/3)+(m[2]-n/3);
            }
            else{
                cout<<-m[0]+n/3+2*(n/3-m[1]);
            }
        } 
        else if(m[1]>n/3){
            if(m[0]>n/3){
                cout<<2*(m[0]-n/3)+m[1]-n/3;
            }
            else{
                cout<<2*(n/3-m[0])-m[2]+n/3;
            }
        }
        else{
            if(m[2]>n/3){
                cout<<2*(m[2]-n/3)+m[0]-n/3;
            }
            else{
                cout<<2*(n/3-m[2])+n/3-m[1];
            }
        }
        cout<<endl;
    }
}