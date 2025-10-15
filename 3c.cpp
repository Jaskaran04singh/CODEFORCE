#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,s1,s2;
    cin>>s>>s1>>s2;
    int c=0,c1=0,c2=0;
    for(int i=0;i<3;i++){
        if(s[i]=='.'){
            c++;
        }
        else if(s[i]=='X'){
            c1++;
        }
        else if(s[i]=='0'){
            c2++;
        }
        else{};
        if(s1[i]=='.'){
            c++;
        }
         else if(s1[i]=='X'){
            c1++;
        }
        else if(s1[i]=='0'){
            c2++;
        }
        else{
        }
        if(s2[i]=='.'){
            c++;
        }
        else if(s2[i]=='X'){
            c1++;
        }
        else if(s2[i]=='0'){
            c2++;
        }
    }
    string t="";
    int p=0;
    if((s[0]==s1[0]&&s1[0]==s2[0]&&s[0]=='X')||(s[1]==s1[1]&&s1[1]==s2[1]&&s[1]=='X')||(s[2]==s1[2]&&s1[2]==s2[2]&&s[2]=='X')||(s[0]==s1[1]&&s1[1]==s2[2]&&s[0]=='X')||(s[2]==s1[1] && s1[1]==s2[0]&&s[2]=='X')||(s[0]==s[1]&&s[1]==s[2]&&s[0]=='X')||(s1[0]==s1[1]&&s1[1]==s1[2]&&s1[0]=='X')||(s2[0]==s2[1]&&s2[1]==s2[2]&&s2[0]=='X')){
        t="the first player won";
        p++;
    }
    else if((s[0]==s1[0]&&s1[0]==s2[0]&&s[0]=='0')||(s[1]==s1[1]&&s1[1]==s2[1]&&s[1]=='0')||(s[2]==s1[2]&&s1[2]==s2[2]&&s[2]=='0')||(s[0]==s1[1]&&s1[1]==s2[2]&&s[0]=='0')||(s[2]==s1[1] && s1[1]==s2[0]&&s[2]=='0')||(s[0]==s[1]&&s[1]==s[2]&&s[0]=='0')||(s1[0]==s1[1]&&s1[1]==s1[2]&&s1[0]=='0')||(s2[0]==s2[1]&&s2[1]==s2[2]&&s2[0]=='0')){
        t="the second player won";
        p++;
    }
    else if(c!=0&& c2<=c1){
         if((c%2==1)&&(c2==c1)){
             cout<<"first";
        }
        else if(c2+1==c1){
            cout<<"second";
           }}
    else if(c==0&& c1==c2+1){
        cout<<"draw";
    }
    if((min(c1,c2)+1<max(c1,c2))||(c2>c1)||(t=="the second player won"&&c2!=c1)||(t=="the first player won"&&c2>=c1)){
        cout<<"illegal";
        p--;
    }
    if(p==1){
        cout<<t;
    }
    return 0;
}