#include<bits/stdc++.h>
using namespace std;
int main(){
    int  y,a[4],c=0,d;
    cin>>y;
    d=y;
    while(c!=6){
        
        for(int i=0;i<4;i++){
        a[i]=y%10;
        y=y/10;
        }
       for(int i=0;i<3;i++){
          for(int j=i+1;j<=3;j++){
             if(a[i]!=a[j]){
                c++;
            }
         }
       }
    if(c!=6){
        c=0;
        y=d;
        d++;
        y++;
    }
    else{
        cout<<d;
        break;
    }
    }

    return 0;
}