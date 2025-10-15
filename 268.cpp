#include<iostream>
using namespace std;
int main(){
    int a[5][5],t=0;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(a[i][j]==1){
                if(i>=2&&j>=2){
                    t=i+j-4;
                }
                else if(i>=2&&j<2){
                    t=i-j;
                }
                else if(i<2&&j>=2){
                    t=j-i;
                }
                else{
                    t=4-i-j;
                }
                }
            }
        }
    cout<<t;
    return 0;
}