#include<bits/stdc++.h>
using namespace std;
int main(){
    double a,b,c;
    cin>>a>>b>>c;
    if(a==0 && b==0){
        if(c==0){
            cout<<"-1";
        }
        else{
            cout<<"0";
        }
    }
    else if(c==0){
        if(a==0 || b==0){
            cout<<"1"<<endl<<"0.0000000000";
        }
        else{
            if(-b/a>0)
            cout<<"2"<<endl<<"0.00000000"<<endl<<fixed<<setprecision(10)<<-b/a;
            else{
            cout<<"2"<<endl<<fixed<<setprecision(10)<<-b/a<<endl<<"0.00000000";
            }
        }
    }
    else if(b==0){
        if((a>0 && c<0)||(a<0 && c>0)){
            cout<<"2"<<fixed<<setprecision(10)<<endl<<-sqrt(c/a)<<endl<<sqrt(c/a);
        }
        else{
            cout<<"0";
        }
    }
    else if(a==0){
        cout<<"1"<<endl<<fixed<<setprecision(10)<<-c/b;
    }
    else{
        if((b*b)-(4*a*c)>0){
            cout<<"2"<<endl<<fixed<<setprecision(10)<<min(((-b-(sqrt((b*b)-4*a*c)))/(2*a)),(-b+(sqrt((b*b)-4*a*c)))/(2*a))<<endl<<max((-b+(sqrt((b*b)-4*a*c)))/(2*a),(-b-(sqrt((b*b)-4*a*c)))/(2*a));
        }
        else if((b*b)-(4*a*c)<0){
            cout<<"0";
        }
        else{
            cout<<"1"<<endl<<fixed<<setprecision(10)<<(-b)/(2*a);
        }
    }
}