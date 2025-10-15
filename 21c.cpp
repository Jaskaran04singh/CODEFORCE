#include<bits/stdc++.h>
using namespace std;
int main(){
    long n,k,c=0;
    cin>>n>>k;
    string s;
    cin>>s;
    map<char,char>m;
    for(int i=1;i<=k;i++){
        m[64+i]=64+i;
    }
    if(k==2 && n==3){
        if(s[0]==s[1]&&s[1]==s[2]){
            if(s[0]==65){
                s[1]=66;
                c++;
            }
            else{
                s[1]=65;
                c++;
            }}
        else if(s[0]==s[1]&&s[1]!=s[2]){
                s[0]=s[2];
                c++;
            }
        else{
            s[2]=s[0];
            c++;
        }    
        
    }
    else if(k==2){
        for(int i=1;i<n;i++){
            if(s[i-1]==s[i] && s[i]==s[i+1]){
                if(s[i]==65){
                    s[i]=66;
                    c++;
                }
                else{
                    s[i]=65;
                    c++;
                }
            }
            else if(s[i-1]==s[i] && s[i+1]!=s[i]){
                 if(m[s[i]]==65 && m[s[i+1]]==66){
                    s[i]=m[66];
                    s[i+1]=m[65];
                    c++;
                }
                else if(m[s[i]]==66 && m[s[i+1]]==65){
                    s[i]=65;
                    s[i+1]=66;
                    c++;
                }
            }
        }
    }
    else{
    for(int i=1;i<s.length()-1;i++){
        if(s[i-1]!=s[i] && s[i]!=s[i+1]){
        }
        else{
            if(s[i-1]==s[i] &&s[i]==s[i+1]){
                if(m[s[i]]>65){
                    s[i]=m[65];
                    c++;
                }
                else{
                    s[i]=m[66];
                    c++;
                }
            }
            else if(s[i-1]==s[i] && s[i]!=s[i+1]){
                if(m[s[i]]>65 && m[s[i+1]]>65){
                    s[i]=m[65];
                    c++;
                }
                else if(m[s[i]]>65 && m[s[i+1]]==65){
                    if(m[s[i]]>66){
                        s[i]=m[66];
                        c++;
                    }
                    else{
                        s[i]=m[67];
                        c++;
                    }
                }
                else{
                    if(m[s[i]]==65 &&m[s[i+1]]==66){
                        s[i]=67;
                        c++;
                    }
                    else{
                        s[i]=66;
                        c++;
                    }
                }
            }
        }
    }}
    if(s[s.length()-2]==s[s.length()-1]){
        if(s[s.length()-1]>65){
            s[s.length()-1]=65;
            c++;
        }
        else{
            s[s.length()-1]=66;
            c++;
        }
    }
    if(s[0]==s[1]){
        if(s[0]>65){
            s[0]=65;
            c++;
        }
        else {
            s[0]=66;
            c++;
        }
    }

    cout<<c<<endl<<s;
}