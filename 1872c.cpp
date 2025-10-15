#include<bits/stdc++.h>
using namespace std;
int main(){

    long t;
    cin>>t;
    while(t--){
        long l, r;
        cin>>l>>r;
        if(r < 4){
            cout<<-1<<endl;}
        else if(l == r){
            long first=-1;
            for(long p = 2; p *p<= r; p++){
                if((r - p) % p == 0){
                    first = p; 
                    break;
                    }}
            if(first > 0){
                cout<<first<<" "<<r-first<<endl;
                }
            else{
                cout<<-1<<endl;}
        }
        else{
            cout<<"2"<<" "<<r-r%2-2<<endl;
           }
    }

}