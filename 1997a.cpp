#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        string s;
        cin>>s;
        int n=0,c=0;
        cout<<s[0];
        for(int j=1;j<s.size();j++){
            if(s[j]==s[j-1] && s[j]!='z' && n==0){
                cout<<(char)(s[j]+1)<<s[j];
                c--;
                n=1;
            }
            else if(s[j]==s[j-1] && n==0){
                cout<<(char)(s[j]-1)<<s[j];
                c--;
                n=1;
            }
            else{
                cout<<s[j];
            }
            c++;
        }
        if(c==s.size()-1 && s[c]!='z'){
            cout<<(char)(s[c]+1);
        }
        else if(c==s.size()-1 && s[c]=='z'){
            cout<<(char)(s[c]-1); 
        }
        cout<<endl;
    }
}