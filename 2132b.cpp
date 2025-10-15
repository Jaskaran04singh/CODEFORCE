#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size();
        int i = 2;
        vector<string> v;
        while (i <= n) {
            if (n % i == 0) {
                string t = s.substr(0, n / i);
                int l = n / i;
                bool z = true;
                int pos = l;
                while (pos < n) {
                    string p = s.substr(pos, l);
                    if (p != t) {
                        z = false;
                        break;
                    }
                    pos += l;
                }
                if (z) {
                    string x = "";
                    for (int j = 0; j < i-1; j++) {
                        if (j % 2 == 0) {
                            x += t;
                        } else {
                            x += string(l, '0');
                        }
                    }
                    if(x[x.size()-1]!='0'){
                    v.push_back(x);}
                }
            }
            i++;
        }
        cout<<v.size()<<endl;
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
            if(i==v.size()-1){
                cout<<endl;
            }
        }
       
    }
}