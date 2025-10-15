#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y;
    int i=0;
    while(1){
        if( i%2==0){
            if (x>=2 && y>=2){
            x-=2;
            y-=2;
            i++;
        }
        else if(y>=12 && x>=1){
            x--;
            y-=12;
            i++;
        }
        else if(y>=22){
            y-=22;
            i++;
        }
        else {
            break;
        }}
        else if(i%2==1){
            if(y>=22){
                y-=22;
                i++;
            }
            else if(y>=12 && x>=1){
                x--;
                y-=12;
                i++;
            }
            else if(x>=2 && y>=2){
                x-=2;
                y-=2;
                i++;
            }
            else {
                break;
            }
        }
        else {
            break;
        }
    }
    if(i%2){
        cout<<"Ciel";
    }
    else{
        cout<<"Hanako";
    }
    return 0;
}