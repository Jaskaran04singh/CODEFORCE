#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int c=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='0'){
                c++;
            }
        }
        if(c%2==0||c==1){
                cout<<"BOB"<<endl;
            
        }
        else{
                cout<<"ALICE"<<endl;
        }
    }
    return 0;
}