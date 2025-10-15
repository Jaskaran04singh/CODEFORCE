#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(b<=d){}
    else{
        int i=d;
        d=b;
        b=i;
        i=c;
        c=a;
        a=i;
        
    }
    if(b<c || d<a){
        cout<<1<<endl;
    }
    else if(b>=c && b<d && c>a){
        cout<<b-c+2<<endl;
    }
    else if(c>a &&b==d &&b>c){
        cout<<d-c+1<<endl;
    }
    else if(c<a &&b==d &&b>c){
        cout<<d-a+1<<endl;
    }
    else if(c==a && b==d && b>c){
        cout<< b-a<<endl;
    }
    else if(b<d && c==a && b>c){
        cout<<b-a+1<<endl;
    }
    else if(d>b && c<a){
        cout<<b-a+2<<endl;
    }
    
    }
    return 0;
}