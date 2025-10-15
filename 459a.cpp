#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y,x1,y1;
    cin>>x>>y>>x1>>y1;
    if(x==x1 && y!=y1){
        cout<<x+abs(y1-y)<<" "<<y<<" "<<x+abs(y1-y)<<" "<<y1<<endl;
    }
    else if(y==y1 && x!=x1){
        cout<<x<<" "<<y+abs(x-x1)<<" "<<x1<<" "<<y1+abs(x-x1)<<endl;
    }
    else if(abs(x-x1)==abs(y-y1)){
        cout<<x<<" "<<y1<<" "<<x1<<" "<<y<<endl;
    }
    else{
        cout<<-1;
    }
    return 0;
}