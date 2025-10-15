#include<bits/stdc++.h>
using namespace std;
int main(){
    double a,b,c,a1,b1,c1;
    cin>>a>>b>>c>>a1>>b1>>c1;
    if(a1!=0 &&a!=0){
        if(b/a==b1/a1){
            if(c/a==c1/a1){
                cout<<"-1";
            }
            else{
                cout<<"0";
            }
        }
        else {
            cout<<"1";
        }
    }
    else if(a1!=0  && a==0 && b!=0){
        cout<<"1";
    }
    else if(a1==0 && a!=0 && b1!=0){
        cout<<"1";
    }
    else{
        if(b1!=0 && b!=0){
            if(c1/b1==c/b){
                cout<<"-1";
            }
            else{
            cout<<"0";}
        }
        else if(b1==0 &&b==0 && c==0 &&c1==0){
            cout<<"-1";
        }
        else if((b1==0 && c1==0 && b!=0)||(c==0&&b==0&&b1!=0)){
            cout<<"-1";
        }
        else if((b1==0 && c1!=0 && b!=0)||(c!=0&&b==0&&b1!=0)){
            cout<<"0";
        }
        else{
            cout<<"0";
        }

    }
}