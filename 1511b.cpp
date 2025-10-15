#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        long long a,b,c,d=0;
        cin>>a>>b>>c;
        if(c>6){
            d=49;
        } 
        else{
            d=7;
        }
        string st1=to_string(pow(8,a-c)*pow(d,c));
        string st2=to_string(pow(9,b-c)*pow(d,c));
        string st3=to_string(pow(8,a-c)*pow(d,c));
        string st4=to_string(pow(9,b-c)*pow(d,c));
        int l1=st1.length();
        int l2=st2.length();
        if(l1-7==a && l2-7==b){
            cout<<stoi(st1)<<" "<<stoi(st2)<<endl;
        }
        else if(l1-7!=a && l2-7==b){
            cout<<stoi(st3)<<" "<<stoi(st2)<<endl;
        }
        else if(l1-7!=a && l2-7!=b){
            cout<<stoi(st3)<<" "<<stoi(st4)<<endl;
        }
        else{
             cout<<stoi(st1)<<" "<<stoi(st4)<<endl;
        }
        
    }
    return 0;
}