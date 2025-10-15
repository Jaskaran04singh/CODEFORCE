#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    map<int ,string>m;
    int i=1,ma=0;
    while(getline(cin,s)){
        m[i]=s;
        i++;
        if(s.length()>ma){
            ma=s.length();
        }
    }
    for(int k=1;k<=ma+2;k++){
        cout<<"*";
    }
    cout<<endl;
    int c=0;
    for(int j=1;j<i;j++){
        cout<<'*';
        if((ma-(m[j].length()))%2==0){
        for(int k=1;k<=((ma-(m[j].length()))/2);k++){
            cout<<" ";
        }
        cout<<m[j];
         for(int k=1;k<=(ma-m[j].length()-(ma-(m[j].length()))/2);k++){
            cout<<" ";
        }}
        else{
            if(c==0){
                  for(int k=1;k<=((ma-(m[j].length()))/2);k++){
                      cout<<" ";
                   }
                  cout<<m[j];
                   for(int k=1;k<=(ma-m[j].length()-(ma-(m[j].length()))/2);k++){
                        cout<<" ";
                    }
                    c=1;
             }
            else{
                for(int k=1;k<=(ma-m[j].length()-(ma-(m[j].length()))/2);k++){
                    cout<<" ";
                 }
                cout<<m[j];
                for(int k=1;k<=((ma-(m[j].length()))/2);k++){
                  cout<<" ";
                 }
                 c=0;
            }}
        cout<<"*"<<endl;}
        
    
    for(int k=1;k<=ma+2;k++){
        cout<<"*";
    }
}