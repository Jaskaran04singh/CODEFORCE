#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        char t;
        cin>>t;
        if(t=='c'||t=='o'||t=='d'||t=='r'||t=='e'||t=='f'||t=='s'){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;        }
    }
    return 0;
}