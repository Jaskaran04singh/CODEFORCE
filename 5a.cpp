#include<bits/stdc++.h>
using namespace std;
int main(){
    int c=0,n=0;
        string s;
       while( getline(cin,s)){
        if(s[0]=='+'){
            c++;
        }
        else if(s[0]=='-'){
            c--;
        }
        else{
            int p=0,i=0;
            while(s[i]!=':'){
                p=i;
                i++;
            }
            n+=c*(s.length()-p-2);
        }
}
    cout<<n;
}