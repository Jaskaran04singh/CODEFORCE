include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int n=0,m=0,m1=0;
    for(int i=0;i<s.size()-3;i++){
        if(s[i]=='A'&&s[i+1]=='B' && s[i+2]=='A' && s[i+3]!='B'){
            n++;
            break;
        }
        else if(s[i]=='B'&& s[i+1]=='A'&& s[i+2]=='B' && s[i+3]!='A'){
            n++;
            break;
        }}
        for(int i=0;i<s.size()-1;i++){
        if(s[i]=='B'&& s[i+1]=='A'){
            m1++;
        }
    
        if(s[i]=='A'&&s[i+1]=='B'){
            m++;
        }
       
    }
    if(s=="ABA"||s=="BAB"){
        cout<<"NO";
    }
    else if(n==0 &&m!=0 && m1!=0){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}