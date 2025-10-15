#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int zero=0;
        int one=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                one++;
                s[i]='0';
            }
            else{
                zero++;
                s[i]='1';
            }
        }
         for(int i=0;i<n;i++){
            if(s[i]=='1'){
                if(one==0)break;
                  one--;
            }
            else{
                if(zero==0)break;
                  zero--;
            }
        }
        cout<<zero+one<<endl;
    }
}