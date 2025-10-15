#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[4],c=0;
    for(int i=0;i<4;i++){
        for(int j=i+1;j<4;j++){
            if(a[i]!=a[j]){
                c++;
            }
        }
    }
    if(c==0){
        cout<<"3";
    }
    else if(c==3 ||c==4){
        cout<<"2";
    }
    else if(c==5){
        cout<<"1";
    }
    else if(c==6){
        cout<<"0";
    }
    return 0;
}