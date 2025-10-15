#include<bits/stdc++.h>
using namespace std;
long long power(long long n) {
    long long result = 1;
    long long base = 2;

    while (n > 0) {
        if (n % 2 == 1) { 
            result *= base;
        }
        base *= base; 
        n /= 2;       
    }

    return result;
}
unsigned long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    unsigned long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}
unsigned long long nCr(int n, int r) {
    if (r > n) {
        return 0;
    }
    return factorial(n) / (factorial(r) * factorial(n - r));
}
int main(){
    string s,t;
    cin>>s>>t;
    if(s.size()!=t.size()){
        cout<<fixed<<setprecision(12)<<0;
        return 0;
    }
    map<char,int>m,m1;
    for(int i=0;i<s.size();i++){
        m[s[i]]++;
        m1[t[i]]++;
    }
    if(m.size()==m1.size()&&m1['?']==0){
        if(m['+']==m1['+']){
            cout<<fixed<<setprecision(12)<<1;
        }
        else{
            cout<<fixed<<setprecision(12)<<0;
        }
    }
    else{
        if((m['+']==0&&m1['+']>0)||(m['-']==0&&m1['-']>0)){
            cout<<fixed<<setprecision(12)<<0;
        }
        else if((m['+']<m1['+'])||(m['-']<m1['-'])){
            cout<<fixed<<setprecision(12)<<0;
        }
        else{
            double n =m1['?'];
            double t=power(n);
            double k=abs(m['+']-m1['+']);
            cout<<fixed<<setprecision(12)<<nCr(n,k)/t;
        }
    }
    return 0;
}