#include<iostream>
#include<vector>
#include<map>
#include<string>
using namespace std;
int main(){
  
        string s="";
        cin>>s;
        map<char,int>m;
        int n=s.length();
        for(int i=0;i<n;i++){
            m[s[i]]++;
        }
        n=0;
        for(auto it:m){
           if(it.second%2==1){
            n++;
           }
        }
        if(n%2==1|| n==0){
            cout<<"First"<<endl;
        }
        else{
            cout<<"Second"<<endl;
        }
    
}