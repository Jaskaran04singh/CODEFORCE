#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,s1;
    cin>>s>>s1;
    int c=0,c1=0,c3=0,c4=0,c5=0;
    for(int i=0;i<s.length();i++){
        if(s[i]>=97){
            c=c+s[i]-96;
           }
        else{
            c=c+s[i]-64;
        } 
        if(s1[i]>=97){
            c1=c1+s1[i]-96;
           }
        else{
            c1=c1+s1[i]-64;
        } 
        if(c>c1){
        c3=1;
        break;
         }
        else if(c==c1){
            c5+=1;
         }
        else{
        c4=1;
        break;
        }  
    }
    if(c5==s.length()){

        cout<<"0";
    }
    else if(c3==1){
        cout<<"1";
    }
    else{
        cout<<"-1";
    }
    
    
    return 0;
}