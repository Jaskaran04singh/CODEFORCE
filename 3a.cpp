#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,t;
    cin>>s>>t;
    int h=s[0]-t[0];
    int v=s[1]-t[1];
    if(h>=0 && v>=0){
        int p=min(h,v);
        cout<<max(h,v)<<endl;
        for(int i=1;i<=p;i++){
            cout<<"LD"<<endl;
        }
        if(h>v){
            for(int i=1;i<=h-v;i++){
                cout<<"L"<<endl;
            }
        }
        else{
             for(int i=1;i<=v-h;i++){
                cout<<"D"<<endl;
            }
        }

    }
    else if(h>=0&& v<=0){
       int p=min(h,-v);
         cout<<max(h,-v)<<endl;
        for(int i=1;i<=p;i++){
            cout<<"LU"<<endl;
        }
        if(h>-v){
            for(int i=1;i<=h+v;i++){
                cout<<"L"<<endl;
            }
        }
        else{
             for(int i=1;i<=-v-h;i++){
                cout<<"U"<<endl;
            }
        }
    }
    else if(h<=0&& v<=0){
         int p=min(-h,-v);
           cout<<max(-h,-v)<<endl;
        for(int i=1;i<=p;i++){
            cout<<"RU"<<endl;
        }
        if(-h>-v){
            for(int i=1;i<=-h+v;i++){
                cout<<"R"<<endl;
            }
        }
        else{
             for(int i=1;i<=-v+h;i++){
                cout<<"U"<<endl;
            }
        }
    }
    else {
        int p=min(-h,v);
          cout<<max(-h,v)<<endl;
        for(int i=1;i<=p;i++){
            cout<<"RD"<<endl;
        }
        if(-h>v){
            for(int i=1;i<=-h-v;i++){
                cout<<"R"<<endl;
            }
        }
        else{
             for(int i=1;i<=v+h;i++){
                cout<<"D"<<endl;
            }
        }
    }
    return 0;
}