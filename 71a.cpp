#include<iostream>
using namespace std;
int main(){
    int n,l;
    cin>>n;
    for(int i=1;i<=n;i++){
        string ch;
        cin>>ch;
        l=ch.length();
        if(l<=10){
            cout<<ch<<endl;
        }
        else{
            cout<<ch[0]<<l-2<<ch[l-1]<<endl;
        }
        l=0;
        
    }
    return 0;
}