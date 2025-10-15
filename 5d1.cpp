#include<bits/stdc++.h>
using namespace std;
int main(){
    double a,v,l,d,w;
    cin>>a>>v>>l>>d>>w;
    if(v<w){
        if(v*v>=2*a*l){
            cout<<fixed<<setprecision(5)<<(sqrt(2*l*a))/a;
        }
        else{
            double t=(v*v)/(2*a);
            cout<<fixed<<setprecision(5)<<(v/a)+((l-t)/v);
        }
    }
    else{
        if(w*w>=2*a*d){
            if(v*v>=2*a*l){
                cout<<fixed<<setprecision(5)<<sqrt(2*a*l)/a;
            }
            else{
                double t=(v*v)/(2*a);
                cout<<fixed<<setprecision(5)<<(v/a)+((l-t)/v);
            } 
        }
        else{
            double t=(w*w)/(2*a);
            if(v*v>=w*w+2*a*(l-d)){
                if(sqrt(2*a*(t+(d-t)/2))<=v){
                double t1=(sqrt(2*a*(t+(d-t)/2))/a)-(w/a);
                cout<<fixed<<setprecision(5)<<(w/a)+(2*t1)+((sqrt(w*w+2*a*(l-d))-w)/a);}
                else {
                    double t1=(v/a)+((((d-t)/2)-(((v*v)-(w*w))/(2*a)))/v)-(w/a);
                cout<<fixed<<setprecision(5)<<(w/a)+(2*t1)+((sqrt(w*w+2*a*(l-d))-w)/a);
                }
            }
            else{
                if(sqrt(2*a*(t+(d-t)/2))<=v){
                    double t1=(sqrt(2*a*(t+(d-t)/2))/a)-(w/a);
                     cout<<fixed<<setprecision(5)<<(w/a)+(2*t1)+((v-w)/a)+((l-d-(((v*v)-(w*w))/(2*a)))/v);
                }
                else{
                double t1=(v/a)+((((d-t)/2)-(((v*v)-(w*w))/(2*a)))/v)-(w/a);
                cout<<fixed<<setprecision(5)<<(w/a)+(2*t1)+((v-w)/a)+((l-d-(((v*v)-(w*w))/(2*a)))/v);}
            }
        }
    }
}