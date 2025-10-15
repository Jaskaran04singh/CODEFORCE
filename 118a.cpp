#include<bits/stdc++.h>
using namespace std;
int main(){
    string ch;
    cin>>ch;
    int l;
    l=ch.length();
    for(int i=0;i<l;i++){
        if(ch[i]=='A'||ch[i]=='O'||ch[i]=='Y'||ch[i]=='I'||ch[i]=='U'||ch[i]=='E'||ch[i]=='a'||ch[i]=='o'||ch[i]=='y'||ch[i]=='i'||ch[i]=='u'||ch[i]=='e'){}
        else if(ch[i]<97){
            cout<<'.'<<(char)(ch[i]+32);
        }
        else{
            cout<<'.'<<ch[i];
        }
    }

    return 0;
}