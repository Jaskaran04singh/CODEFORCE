
#include <bits/stdc++.h>
using namespace std;
int main(){
    long n, q; 
    cin>>n>>q;
    set<long> st;
    vector<long> a;
    vector<vector<long>> b(n+1);
    long p=0;
    for(long i = 0; i < q; i++){
        long w, x; 
        cin>>w>>x;
        if(w == 1){
            a.push_back(i);
            b[x].push_back(i);
            st.insert(i);
        }
        else if(w == 2){
            for(int j = 0; j < b[x].size(); ++j){
                st.erase(b[x][j]);
             }
            b[x].clear();
        }
        else if(w == 3){
            while(p < x){
                st.erase(a[p]); 
                p++;
            }
        }
       cout<<st.size()<<endl;
    }
    return 0;
}
